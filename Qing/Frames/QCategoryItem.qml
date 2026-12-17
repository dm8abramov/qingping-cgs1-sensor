import QtQuick 2.0
import Qing.Controls 1.0

Item {
    property alias text: category.text
    implicitWidth: 660
    implicitHeight: 30
    Row {
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        QText {
            id: category
            anchors.verticalCenter: parent.verticalCenter
            anchors.verticalCenterOffset: 5
            opacity: 0.5
        }
    }
}
