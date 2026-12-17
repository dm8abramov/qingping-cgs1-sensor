import QtQuick 2.0
import Qing.Controls 1.0

Item {
    property alias text: notice.text
    implicitWidth: 660
    implicitHeight: 30
    Row {
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        QText {
            id: notice
            width: parent.width
            font.pixelSize: 26
            opacity: 0.5
            wrapMode: Text.WordWrap
        }
    }
}
