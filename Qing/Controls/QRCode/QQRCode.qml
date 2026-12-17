import QtQuick 2.0
import "qqr.js" as QRCodeBackend

Item {
    id: control
    property int margins:0
    property int radius: 0
    property string value: ""
    property color background : "white"
    property color foreground : "#1b1b1b"
    property string level : "L"
    implicitWidth: 300
    implicitHeight: 300
    Rectangle {
        anchors.fill: parent
        color: control.background
        radius: control.radius
    }
    Canvas {
        id: canvas
        anchors.fill: parent
        anchors.rightMargin: control.margins
        anchors.bottomMargin: control.margins
        anchors.topMargin: control.margins + 3
        anchors.leftMargin: control.margins + 3
        onPaint : {
            var qr = QRCodeBackend.get_qr()
            qr.canvas({
                background : control.background,
                canvas : canvas,
                value: control.value,
                foreground : control.foreground,
                level : control.level,
                side : Math.min(canvas.width, canvas.height),
                value : control.value
            })
        }
    }
    onHeightChanged : {
        canvas.requestPaint()
    }

    onWidthChanged : {
        canvas.requestPaint()
    }

    onBackgroundChanged : {
        canvas.requestPaint()
    }

    onForegroundChanged : {
        canvas.requestPaint()
    }

    onLevelChanged : {
        canvas.requestPaint()
    }

    onValueChanged : {
        canvas.requestPaint()
    }
}
