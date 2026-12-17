import QtQuick 2.0
import QtQuick.Controls 2.0

ScrollBar {
    id: control
    property alias color: content.color
    implicitWidth: orientation == Qt.Vertical ? 8 : 100
    implicitHeight: orientation == Qt.Vertical ? 100 : 8
    opacity: 1
    orientation: Qt.Vertical
    contentItem: Rectangle {
        id: content
        color: "white"
        opacity: 0.3
        radius: control.width/2
    }
    NumberAnimation { id: animFadeIn;  target: control; properties: "opacity"; duration: 400; from:0; to:1 }
    NumberAnimation { id: animFadeOut; target: control; properties: "opacity"; duration: 400; from:1; to:0 }

    function fadeIn() {
        animFadeIn.start()
    }
    function fadeOut() {
        animFadeOut.start()
    }
}
