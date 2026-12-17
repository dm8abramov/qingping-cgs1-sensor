import QtQuick 2.0
import QtQuick.Controls 2.2

Flickable {
    id: control
    property alias scrollBarColor: scrollBar.color
    clip: true
    flickableDirection: Flickable.VerticalFlick
    onMovingVerticallyChanged: movingVertically ? scrollBar.fadeIn() : scrollBar.fadeOut()
    ScrollBar.vertical: QScrollBar {
        id: scrollBar
        anchors.right: parent.right
        orientation: Qt.Vertical
    }
}
