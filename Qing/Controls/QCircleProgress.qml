import QtQuick 2.0

Canvas {
    id: control
    property color arcColor: "white"
    property color arcBackgroundColor: "transparent"
    property real arcWidth: 10
    property real value: 0
    property real radius: Math.min(control.width - 10, control.height - 10) / 2
    property bool anticlockwise: false
    implicitWidth: 100
    implicitHeight: 100
    antialiasing: true
    smooth: true
    onPaint: {
        var ctx = getContext("2d")
        ctx.clearRect(0,0,width,height)
        ctx.beginPath()
        ctx.strokeStyle = control.arcBackgroundColor
        ctx.lineWidth = control.arcWidth
        ctx.arc(width/2,height/2,radius,0,Math.PI*2,anticlockwise)
        ctx.stroke()

        var r = (control.value/100.0)*360*Math.PI/180
        ctx.beginPath()
        ctx.strokeStyle = control.arcColor
        ctx.lineWidth = control.arcWidth

        ctx.arc(width/2,height/2,radius,0-90*Math.PI/180,r-90*Math.PI/180,anticlockwise)
        ctx.stroke()
    }
    onValueChanged: requestPaint()
}
