import QtQuick 2.0
import Qing.Controls 1.0

Item {
    id: control
    property real radius: control.width/2
    property string topValue
    property string bottomValue
    property color topColor: "#4DFFFFFF"
    property color bottomColor: "#4DFFFFFF"
    property int scaleNum: 48
    property int range: 6
    implicitWidth: 150
    implicitHeight: 150
    onTopColorChanged: {
        canvas.requestPaint()
    }
    onBottomColorChanged: {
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
            ctx.strokeStyle = control.topColor
            ctx.fillStyle = control.topColor
            ctx.beginPath()
            ctx.rotate(Math.PI/2 + Math.PI/24)
            for (var i = 1; i <= 23; i++) {
                if (i%control.range == 0) {
                    ctx.moveTo(0, control.radius)
                    ctx.lineTo(0, control.radius-13)
//                    ctx.save()
//                    ctx.restore()
                } else {
                    ctx.moveTo(0,control.radius)
                    ctx.lineTo(0,control.radius-9)
                }
                ctx.rotate((Math.PI)/48*2)
            }

            ctx.stroke()
            ctx.restore()

            //绘制刻度
            ctx.save()
            ctx.lineWidth = 2
            ctx.strokeStyle = control.bottomColor
            ctx.fillStyle = control.bottomColor
            ctx.beginPath()
            ctx.rotate((Math.PI)/48*2)
            for (var i = 1; i <= 23; i++) {
                if (i%control.range == 0) {
                    ctx.moveTo(0, control.radius)
                    ctx.lineTo(0, control.radius-13)
                } else {
                    ctx.moveTo(0,control.radius)
                    ctx.lineTo(0,control.radius-9)
                }
                ctx.rotate((Math.PI)/48*2)
            }
            ctx.stroke()
            ctx.restore()
        }
    }

    Column {
        anchors.centerIn: parent
        spacing: 8
        QText {
            anchors.horizontalCenter: parent.horizontalCenter
            font.pixelSize: 30
            text: control.topValue
        }
        Rectangle {
            anchors.horizontalCenter: parent.horizontalCenter
            width: 150
            height: 2
            opacity: 0.5
            color: "white"
        }
        QText {
            anchors.horizontalCenter: parent.horizontalCenter
            font.pixelSize: 30
            text: control.bottomValue
        }
    }
    Behavior on topColor {
        ColorAnimation { duration: 1000 }
    }
    Behavior on bottomColor {
        ColorAnimation { duration: 1000 }
    }
}
