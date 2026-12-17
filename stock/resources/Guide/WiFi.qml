import QtQuick 2.0
import Qing.Controls 1.0
import "../Modules/WiFi"

Item {
    id: control
    signal exited()
    signal finished()
    WiFiPage {
        id: wifiPage
        anchors.fill: parent
        onExited: control.exited()
    }
    Item {
        anchors.top: parent.top
        width: parent.width
        height: 120
        visible: wifiPage.isIndex
        QSmallButton {
            id: smallButton
            anchors.right: parent.right
            anchors.rightMargin: 30
            anchors.verticalCenter: parent.verticalCenter
            width: 120
            height: 60
            text: qsTr("Skip")
            onClicked: {
                control.finished()
            }
        }
    }
    Connections {
        target: wifiManager
        onConnectedUpdated: {
            if (isConnected) {
                control.finished()
            }
        }
    }
}
