import QtQuick 2.9
import Qing.Snow 1.0
import LocalMqtt 1.0

Rectangle {
    id: page
    implicitWidth: 720
    implicitHeight: 720
    color: "#101820"
    signal exited()
    readonly property color accent: "#8ce3c6"
    readonly property bool online: global.thirdMqttState === Global.THIRD_CONNECTED
    property var form: ({})
    property string editing: ""
    property string draft: ""
    property string notice: ""
    property bool good: false
    property bool busy: false
    property bool dirty: false
    property bool confirmSave: false
    property bool topics: false
    property bool shift: false
    property bool symbols: false
    property var labels: ({"host":"Сервер", "port":"Порт", "client_id":"Client ID",
                           "username":"Логин", "password":"Пароль", "pub_topic":"Публикация", "sub_topic":"Подписка"})
    readonly property var fields: topics ? ["client_id","pub_topic","sub_topic"] : ["host","port","username","password"]

    BrokerSettings {
        id: broker
        onTested: page.feedback(result)
    }
    function reload() {
        form = broker.load()
        dirty = false
        editing = draft = notice = ""
        confirmSave = topics = false
    }
    Component.onCompleted: reload()
    onVisibleChanged: if (!visible && !busy) reload()
    function edit(field) {
        if (busy) return
        confirmSave = false
        shift = symbols = false
        editing = field
        draft = form[field] || ""
    }
    function change(key, value) {
        var next = {}
        for (var k in form) next[k] = form[k]
        next[key] = value
        form = next
        dirty = true
        confirmSave = false
        notice = ""
    }
    function back() {
        if (editing) { draft = editing = ""; return }
        if (confirmSave) { confirmSave = false; notice = ""; return }
        if (!busy) { reload(); exited() }
    }
    function feedback(result) {
        if (!result) return
        busy = result === "saved"
        good = result === "ok" || busy
        var messages = {
            "ok":"Сервер принял подключение", "saved":"Сохранено. Перезапуск приложения…",
            "host":"Проверьте адрес сервера", "port":"Введите порт от 1 до 65535",
            "password":"Введите пароль для этого подключения", "client_id":"Укажите Client ID",
            "username":"Введите логин", "period":"Выберите интервал",
            "pub_topic":"Проверьте топик публикации", "sub_topic":"Проверьте топик подписки",
            "timeout":"Сервер не ответил за 6 секунд", "network":"Нет связи с сервером",
            "denied":"Сервер отклонил подключение", "protocol":"Сервер не ответил по MQTT",
            "io":"Ошибка записи настроек", "wait":"Повторите через минуту после запуска"
        }
        notice = messages[result] || "Проверьте настройки"
    }
    function action(save) {
        if (busy) return
        if (!save) {
            confirmSave = false
            busy = true
            good = true
            notice = "Проверка подключения…"
            feedback(broker.test(form))
        } else if (!confirmSave) {
            confirmSave = good = true
            notice = "После сохранения приложение перезапустится"
        } else {
            confirmSave = false
            feedback(broker.save(form))
        }
    }
    Text {
        x: 27; y: 12; width: 60; height: 75
        text: "‹"; font.pixelSize: 64; color: "white"; verticalAlignment: Text.AlignVCenter
        MouseArea { anchors.fill: parent; anchors.margins: -12; onClicked: page.back() }
    }
    Text {
        x: 86; y: 20; height: 65; verticalAlignment: Text.AlignVCenter
        text: editing ? labels[editing] : "Private Cloud"
        font.pixelSize: 36; font.bold: true; color: "white"
    }
    Text {
        x: 360; y: 21; height: 65; width: 330; horizontalAlignment: Text.AlignRight
        verticalAlignment: Text.AlignVCenter; font.pixelSize: 24
        text: editing ? "Отмена" : online ? "●  Подключено" : "○  Нет связи"
        color: editing || online ? accent : "#f4b783"
        MouseArea { anchors.fill: parent; enabled: !!editing; onClicked: page.back() }
    }
    Item {
        anchors.fill: parent
        visible: !editing
        Row {
            x: 28; y: 109; spacing: 8
            Repeater {
                model: ["Подключение","Передача"]
                Rectangle {
                    width: 328; height: 66; radius: 16
                    property bool selected: page.topics === (index === 1)
                    color: selected ? "#24483f" : "#1c2834"
                    Text { anchors.centerIn: parent; text: modelData; font.pixelSize: 26; color: selected ? page.accent : "#c2cfdb" }
                    MouseArea {
                        anchors.fill: parent; enabled: !busy
                        onClicked: { page.topics = index === 1; confirmSave = false; notice = "" }
                    }
                }
            }
        }
        Column {
            x: 28; y: 194
            Repeater {
                model: page.fields
                Rectangle {
                    width: 664; height: 81
                    color: touch.pressed ? "#223443" : "transparent"
                    Text { x: 4; anchors.verticalCenter: parent.verticalCenter; text: page.labels[modelData]; font.pixelSize: 25; color: "#acc0d2" }
                    Text {
                        x: 177; width: 443; anchors.verticalCenter: parent.verticalCenter
                        font.pixelSize: 26; color: "white"; elide: Text.ElideMiddle
                        textFormat: Text.PlainText; horizontalAlignment: Text.AlignRight
                        text: modelData === "password" ? (form.password || form.hasPassword ? "••••••••" : "Введите пароль") : (form[modelData] || "—")
                    }
                    Text { x: 640; anchors.verticalCenter: parent.verticalCenter; text: "›"; font.pixelSize: 38; color: "#829aad" }
                    Rectangle { anchors.bottom: parent.bottom; width: parent.width; height: 1; color: "#2b3b48" }
                    MouseArea { id: touch; anchors.fill: parent; onClicked: page.edit(modelData) }
                }
            }
            Item {
                visible: topics; width: 664; height: 86
                Text { x: 4; anchors.verticalCenter: parent.verticalCenter; text: "Отправлять раз в"; font.pixelSize: 25; color: "#acc0d2" }
                Row {
                    anchors.right: parent.right; anchors.verticalCenter: parent.verticalCenter; spacing: 10
                    Repeater {
                        model: [60,300]
                        Rectangle {
                            width: 166; height: 60; radius: 14
                            color: form.period === modelData ? page.accent : "#283a48"
                            Text { anchors.centerIn: parent; text: (modelData/60)+" мин"; font.pixelSize: 25; color: form.period === modelData ? "#10241e" : "white" }
                            MouseArea { anchors.fill: parent; enabled: !busy; onClicked: page.change("period", modelData) }
                        }
                    }
                }
            }
        }
        Text {
            x: 25; width: 670; y: 535; height: 55
            font.pixelSize: 23; horizontalAlignment: Text.AlignHCenter; verticalAlignment: Text.AlignVCenter
            color: notice ? (good ? page.accent : "#ffb497") : "#aec0d2"
            text: notice || (dirty ? "Есть несохранённые изменения" : "Сбор каждую минуту   ·   Отправка раз в "+(form.period/60)+" мин")
        }
        Row {
            x: 28; y: 609; spacing: 14
            Repeater {
                model: 2
                Rectangle {
                    width: 325; height: 81; radius: 20
                    color: index ? page.accent : "#293b4a"
                    opacity: busy || (index && !dirty) ? 0.48 : 1
                    Text {
                        anchors.centerIn: parent; font.pixelSize: 27; font.bold: true; color: index ? "#10241e" : "white"
                        text: index ? (confirmSave ? "Подтвердить" : "Сохранить") : (confirmSave ? "Отмена" : "Проверить")
                    }
                    MouseArea {
                        anchors.fill: parent
                        enabled: !busy && (index === 0 || dirty)
                        onClicked: if (!index && confirmSave) page.back(); else page.action(index === 1)
                    }
                }
            }
        }
    }
    Item {
        anchors.fill: parent; visible: !!editing
        Rectangle {
            x: 22; y: 114; width: 676; height: 91; radius: 16; color: "#202e3a"
            Text {
                x: 20; width: 636; anchors.verticalCenter: parent.verticalCenter
                font.pixelSize: 28; textFormat: Text.PlainText; elide: Text.ElideLeft
                text: !draft ? (editing === "password" && form.hasPassword ? "Пусто — оставить текущий пароль" : "Введите значение") :
                      editing === "password" ? Array(draft.length+1).join("•") : draft
                color: draft ? "white" : "#9cb2c4"
            }
        }
        Column {
            x: 12; y: 234; spacing: 8
            Repeater {
                model: page.symbols ? ["1234567890","!@#$%^&*()","-_=+[]{}|~","'\":;<>?,./"] :
                                      ["1234567890","qwertyuiop","asdfghjkl","zxcvbnm.-_"]
                Row {
                    property string letters: page.shift ? modelData.toUpperCase() : modelData
                    spacing: 6; anchors.horizontalCenter: parent.horizontalCenter
                    Repeater {
                        model: parent.letters.split("")
                        Rectangle {
                            width: 64; height: 84; radius: 13; color: key.pressed ? "#578675" : "#2b3d4d"
                            Text { anchors.centerIn: parent; text: modelData; textFormat: Text.PlainText; font.pixelSize: 32; color: "white" }
                            MouseArea { id: key; anchors.fill: parent; onClicked: if (draft.length < 512) draft += modelData }
                        }
                    }
                }
            }
            Row {
                spacing: 6
                Repeater {
                    model: [symbols ? "ABC" : "#+=",symbols ? "\\" : "⇧",symbols ? "`" : "/", "Пробел", "⌫", "OK"]
                    Rectangle {
                        width: [105,86,75,163,105,130][index]; height: 84; radius: 14
                        color: index === 5 || (index === 1 && page.shift && !page.symbols) ? page.accent : "#344957"
                        Text { anchors.centerIn: parent; font.pixelSize: 26; text: modelData; color: parent.color == page.accent ? "#112820" : "white" }
                        MouseArea {
                            anchors.fill: parent
                            onPressAndHold: if (index === 4) draft = ""
                            onClicked: {
                                if (index === 0) symbols = !symbols
                                if (index === 1) { if (symbols) draft += "\\"; else shift = !shift }
                                if (index === 2) draft += symbols ? "`" : "/"
                                if (index === 3) draft += " "
                                if (index === 4) draft = draft.slice(0,-1)
                                if (index === 5) { page.change(editing,draft); page.back() }
                            }
                        }
                    }
                }
            }
        }
    }
}
