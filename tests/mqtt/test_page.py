"""Render and tap the editable MQTT page with fake data; no access to the broker or device."""
import os
from pathlib import Path
import tempfile
os.environ.update(QT_QPA_PLATFORM='offscreen',QT_QUICK_BACKEND='software')
from PyQt5.QtCore import QUrl, QPoint, Qt
from PyQt5.QtGui import QGuiApplication
from PyQt5.QtQuick import QQuickView
from PyQt5.QtTest import QTest

root = Path(__file__).resolve().parents[2]
src = (root/'src/resources/Modules/ThirdMQTT/ThirdMqttPage.qml').read_text()
src = src.replace('import Qing.Snow 1.0','').replace('import LocalMqtt 1.0','')
src = src.replace('global.thirdMqttState === Global.THIRD_CONNECTED','true')
src = src.replace('BrokerSettings {','''QtObject {
        signal tested(string result)
        function load() {return {host:"mqtt.local", port:"1883", username:"monitor", client_id:"office-cgs1", password:"", hasPassword:true, pub_topic:"qingping/office/up", sub_topic:"qingping/office/down", period:60}}
        function test(m) {tested("ok");return ""}
        function save(m) {return m.period === 300 ? "saved" : "period"}''')
app=QGuiApplication([])
with tempfile.TemporaryDirectory() as d:
    p=Path(d)/'Page.qml'
    p.write_text(src)
    w=QQuickView()
    w.setSource(QUrl.fromLocalFile(str(p)))
    assert w.status()==QQuickView.Ready,w.errors()
    w.show()
    QTest.qWait(120)
    page=w.rootObject()
    def click(x,y):
        QTest.mouseClick(w,Qt.LeftButton,Qt.NoModifier,QPoint(x,y))
        QTest.qWait(55)
    def snap(name):
        out=root/'build/mqtt'
        out.mkdir(parents=True,exist_ok=True)
        shot = page.grabToImage()
        for i in range(50):
            if not shot.image().isNull(): break
            QTest.qWait(20)
        assert shot.image().save(str(out/(name+'.png')))
    assert w.width()==720 and w.height()==720
    snap('connect')
    click(135,645)
    assert page.property('notice')=='Сервер принял подключение'
    click(300,238)
    assert page.property('editing')=='host'
    snap('keyboard')
    click(43,274)
    assert page.property('draft')=='mqtt.local1',page.property('draft')
    click(650,655)
    assert page.property('editing')==''
    click(300,238)
    assert page.property('draft')=='mqtt.local1'
    click(50,50)
    click(530,135)
    click(600,474)
    assert page.property('form').toVariant()['period']==300
    snap('send')
    click(520,645)
    assert page.property('confirmSave')
    click(170,645)
    assert not page.property('confirmSave')
    click(520,645)
    click(520,645)
    assert page.property('busy') and 'Сохранено' in page.property('notice')
    w.close()
    print('Connection test, keyboard, back, period selection and two-step save passed')
