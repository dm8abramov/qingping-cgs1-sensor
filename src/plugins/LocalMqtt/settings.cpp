// In-process Qt 5.9 plug-in. No listener, shell, cloud API or access to arbitrary paths.
#include <QtCore/QCoreApplication>
#include <QtCore/QFile>
#include <QtCore/QSettings>
#include <QtCore/QTimer>
#include <QtCore/QUuid>
#include <QtNetwork/QTcpSocket>
#include <QtQml/qqml.h>
#include <QtQml/qqmlextensionplugin.h>
#include <sys/auxv.h>
#include <elf.h>

namespace {
#ifdef CGS1_TEST
const char *const path = "trial.ini";
#else
const char *const path = "/data/etc/setting.ini";
#endif
const char *const keys[] = {"host","port","client_id","username","pub_topic","sub_topic"};
QString text(const QVariantMap &m, const char *k) { return m.value(k).toString(); }
QString group(const QString &host) { return host + '/'; }

bool validHost(const QString &host)
{
    if (host.isEmpty() || host.size() > 253 || host.startsWith('.') || host.endsWith('.'))
        return false;
    for (const auto &part : host.split('.')) {
        if (part.isEmpty() || part.size() > 63 || part.startsWith('-') || part.endsWith('-'))
            return false;
        for (auto c : part)
            if (c.unicode() > 127 || (!c.isLetterOrNumber() && c != '-')) return false;
    }
    return true;
}

// The vendor supervisor reboots the board after several starts less than 60 s apart.
bool canRestart()
{
#ifdef CGS1_TEST
    return true;
#else
    QFile uptime("/proc/uptime"), stat("/proc/self/stat");
    if (!uptime.open(QIODevice::ReadOnly) || !stat.open(QIODevice::ReadOnly)) return false;
    auto ticks = getauxval(AT_CLKTCK);
    const auto started = stat.readAll().simplified().split(' ').value(21).toLongLong();
    return ticks > 0 && started > 0 && uptime.readAll().split(' ').first().toDouble()
        - double(started) / double(ticks) >= 75;
#endif
}

void putString(QByteArray &packet, const QString &value)
{
    const auto b = value.toUtf8();
    packet.append(char(b.size() >> 8)).append(char(b.size())).append(b);
}
QByteArray connectPacket(const QVariantMap &m)
{
    QByteArray body = QByteArray::fromHex("00044d51545404c2000f");
    putString(body, "cgtest-" + QUuid::createUuid().toString().mid(1, 12));
    putString(body, text(m, "username"));
    putString(body, text(m, "password"));
    QByteArray packet(1, char(0x10));
    for (int n = body.size(); n; n /= 128)
        packet.append(char((n % 128) | (n >= 128 ? 128 : 0)));
    return packet + body;
}
}

class BrokerSettings : public QObject {
    Q_OBJECT
    QTcpSocket *probe = nullptr;
    QTimer limit;
    QByteArray packet;

    void finish(QString result) {
        if (!probe) return;
        auto *socket = probe;
        probe = nullptr;
        socket->disconnect(this);
        limit.stop();
        packet.fill(0);
        packet.clear();
        if (result == "ok") {
            socket->write(QByteArray::fromHex("e000"));
            socket->flush();
        }
        socket->abort();
        socket->deleteLater();
        emit tested(result);
    }

    QString resolve(QVariantMap &m) const {
        QSettings cfg(path, QSettings::IniFormat);
        cfg.sync();
        if (cfg.status() != QSettings::NoError) return "io";
        const auto host = text(m,"host");
        if (!validHost(host) || host.compare(cfg.value("host/host").toString(), Qt::CaseInsensitive)==0)
            return "host";
        const int port = m.value("port").toInt();
        if (port < 1 || port > 65535 || QString::number(port) != text(m,"port")) return "port";
        const int period = m.value("period").toInt();
        if (period != 60 && period != 300) return "period";
        if (text(m,"password").isEmpty()) {
            for (auto key : {"host","port","username"})
                if (cfg.value(QString("third/")+key).toString() != text(m,key)) return "password";
            m["password"] = cfg.value("third/password").toString();
        }
        for (auto key : {"client_id","username","password","pub_topic","sub_topic"}) {
            const auto v = text(m,key);
            if (v.isEmpty() || v.toUtf8().size() > 512) return key;
            for (auto c : v) if (c.unicode() < 32 || c.unicode() == 127) return key;
        }
        for (auto key : {"pub_topic","sub_topic"}) {
            const auto topic = text(m,key);
            if (topic.contains('#') || topic.contains('+') || topic.trimmed() != topic) return key;
        }
        if (text(m,"pub_topic") == text(m,"sub_topic")) return "sub_topic";
        return {};
    }
public:
    explicit BrokerSettings(QObject *parent = nullptr) : QObject(parent) {
        limit.setSingleShot(true);
        connect(&limit, &QTimer::timeout, this, [this]() { finish("timeout"); });
    }

    Q_INVOKABLE bool ready() const { return canRestart(); }

    Q_INVOKABLE QVariantMap load() const {
        QSettings cfg(path, QSettings::IniFormat);
        cfg.sync();
        QVariantMap result;
        for (auto k : keys) result[k] = cfg.value(QString("third/")+k).toString();
        result["password"] = "";
        result["hasPassword"] = !cfg.value("third/password").toString().isEmpty();
        const auto host = text(result,"host");
        result["period"] = validHost(host) && cfg.value(group(host)+"sync_history_interval").toInt()==300 ? 300 : 60;
        return result;
    }

    Q_INVOKABLE QString test(QVariantMap m) {
        if (probe) return "busy";
        auto error = resolve(m);
        if (!error.isEmpty()) return error;
        packet = connectPacket(m);
        probe = new QTcpSocket(this);
        connect(probe, &QTcpSocket::connected, this, [this]() {
            if (probe && probe->write(packet) != packet.size()) finish("network");
        });
        connect(probe, &QTcpSocket::readyRead, this, [this]() {
            if (!probe || probe->bytesAvailable() < 4) return;
            const auto reply = probe->read(4);
            if (!reply.startsWith(QByteArray::fromHex("200200"))) finish("protocol");
            else finish(reply.at(3) == 0 ? "ok" : "denied");
        });
        connect(probe, static_cast<void(QAbstractSocket::*)(QAbstractSocket::SocketError)>(&QAbstractSocket::error),
                this, [this](QAbstractSocket::SocketError) { finish("network"); });
        limit.start(6000);
        probe->connectToHost(text(m,"host"), quint16(m.value("port").toInt()));
        return {};
    }

    Q_INVOKABLE QString save(QVariantMap m) {
        if (probe) return "busy";
        auto error = resolve(m);
        if (!error.isEmpty()) return error;
        if (!canRestart()) return "wait";
        QSettings cfg(path, QSettings::IniFormat);
        const auto prefix = group(text(m,"host"));
        for (auto k : keys) cfg.setValue(QString("third/")+k, text(m,k));
        cfg.setValue("third/password", text(m,"password"));
        cfg.setValue(prefix+"save_history_interval", 60);
        cfg.setValue(prefix+"sync_history_interval", m.value("period").toInt());
        cfg.sync();
        if (cfg.status() != QSettings::NoError) return "io";
#ifndef CGS1_TEST
        QTimer::singleShot(1250, QCoreApplication::instance(), SLOT(quit()));
#endif
        return "saved";
    }
signals:
    void tested(QString result);
};

class LocalMqttPlugin : public QQmlExtensionPlugin {
    Q_OBJECT
    Q_PLUGIN_METADATA(IID "org.qt-project.Qt.QQmlExtensionInterface/1.0")
public:
    void registerTypes(const char *uri) override { qmlRegisterType<BrokerSettings>(uri, 1, 0, "BrokerSettings"); }
};

#include "settings.moc"
