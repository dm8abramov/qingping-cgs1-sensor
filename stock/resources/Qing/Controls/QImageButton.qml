import QtQuick 2.0

Item {
    id: control
    signal clicked()
    signal pressed()
    signal released()
    property alias source: image.source
    property real mouseAreaMargins: 0
    implicitWidth: 80
    implicitHeight: 80
    opacity: mouseArea.pressed ? 0.5 : 1.0
    Image {
        id: image
        anchors.fill: parent
        smooth: true
        antialiasing: true
        fillMode: Image.PreserveAspectFit
    }
    MouseArea{
        id: mouseArea
        anchors.fill: parent
        anchors.margins: control.mouseAreaMargins
        onClicked: control.clicked()
        onPressed: {
            control.pressed()
            control.opacity = 0.3
        }
        onReleased: {
            control.released()
            control.opacity = 1.0
        }
        onCanceled: {
            control.released()
            control.opacity = 1.0
        }
    }
}
