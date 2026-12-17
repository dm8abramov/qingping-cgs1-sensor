import QtQuick 2.0
import Qing.Controls 1.0

Item {
    id: control
    property real radius: control.width/2
    property string name
    property string value
    property int fontSize: 30
    property color color: "gray"
    property int scaleNum: 48
    property int range: 6
    implicitWidth: 150
    implicitHeight: 150
    onColorChanged: {
        canvas.requestPaint()
    }
    Canvas {
        id: canvas
        antialiasing: true
        anchors.fill: parent
        width: parent.width
        height: parent.height
        onPaint: {
            var ctx = getContext("2d")
            ctx.reset();
            ctx.translate(width/2, height/2)
            ctx.lineWidth = 2
            ctx.strokeStyle = control.color
            ctx.fillStyle = control.color
            ctx.beginPath()
            for (var i = 0; i < control.scaleNum; i++) {
                if (i%control.range == 0) {
                    ctx.moveTo(0, control.radius)
                    ctx.lineTo(0, control.radius-13)
                    ctx.save()
                    ctx.restore()
                } else {
                    ctx.moveTo(0, control.radius)
                    ctx.lineTo(0, control.radius-9)
                }
                ctx.rotate(Math.PI/control.scaleNum*2)
            }
            ctx.stroke()
            ctx.restore()
        }
    }
    Column {
        anchors.centerIn: parent
        QText {
            anchors.horizontalCenter: parent.horizontalCenter
            font.pixelSize: 24
            opacity: 0.5
            text: control.name
        }
        QText {
            anchors.horizontalCenter: parent.horizontalCenter
            font.pixelSize: fontSize
            text: control.value
        }
    }
    Behavior on color {
        ColorAnimation { duration: 1000 }
    }
}
