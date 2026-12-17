import QtQuick 2.0

Item {
    id: control
    property alias source: image.source
    implicitWidth: 45
    implicitHeight: 141
    visible: source != ""
    Image {
        id: image
        visible: false
        smooth: true
    }
    Canvas {
        id:canvas
        height: control.height
        width: control.width
        anchors.centerIn: parent
        antialiasing: false
        onPaint: {
            var ctx = getContext("2d");
            ctx.save();
            ctx.clearRect(0, 0, canvas.width, canvas.height);
            ctx.beginPath();
            ctx.stroke();
            ctx.drawImage(image, 0 ,0, canvas.width, canvas.height)
            ctx.restore();
        }
    }
    onSourceChanged: {
        canvas.requestPaint()
    }

    function setSource(s) {
        control.source = s
    }
}

