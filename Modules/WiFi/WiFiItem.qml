import QtQuick 2.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

Item {
    id: control
    signal clicked()
    property WiFiData wifi: null
    property string ssid: wifi? wifi.ssid : ""
    property int rssiNum: wifi? wifi.rssiNum : 3
    property bool isEncrypted: wifi? wifi.isEncrypted : true
    property var state: wifi? wifi.state : WiFiState.UnconnectedState
    implicitWidth: 660
    implicitHeight: 80
    Rectangle {
        anchors.fill: parent
        color: "#1AFFFFFF"
        radius: 24
    }
    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        spacing: 30
        Image {
            Layout.preferredWidth: 34
            Layout.preferredHeight: 24
            Layout.alignment: Qt.AlignVCenter | Qt.AlignLeft
            source: "qrc:/modules/wifi/signal_%1_%2.png".arg(control.isEncrypted?"lock":"unlock").arg(control.rssiNum)
        }
        QText {
            id: ssidText
            Layout.maximumWidth: 450
            Layout.alignment: Qt.AlignVCenter | Qt.AlignLeft
            text: control.ssid
            horizontalAlignment: Text.AlignLeft
        }
        QSpacer {}
        Image {
            Layout.alignment: Qt.AlignRight
            source: {
                switch(control.state) {
                case WiFiState.ConnectedState:
                    rotation = 0;
                    return "qrc:/modules/wifi/state_connected.png"
                case WiFiState.ConnectingState:
                    return "qrc:/modules/wifi/state_connecting.png"
                case WiFiState.UnusableState:
                    rotation = 0;
                    return "qrc:/modules/wifi/state_unusable.png"
                default:
                    return ""
                }
            }
            NumberAnimation on rotation {
                from: 0; to: 360; running: control.state === WiFiState.ConnectingState; loops: Animation.Infinite; duration: 1000
            }
        }
    }
    MouseArea {
        anchors.fill: parent
        onClicked: control.clicked()
    }
}
