import QtQuick 2.0
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Pirvate Cloud")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        QFlickable {
            anchors.fill: parent
            contentHeight: layout.childrenRect.y + layout.childrenRect.height
            ColumnLayout {
                id: layout
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 10
                QOptionItem {
                    name: qsTr("Connect State")
                    enabled: false
                    childText: {
//                        console.log("Open ThirdMqtt: "+ global.thirdMqttState)
                        switch (global.thirdMqttState) {
                        case Global.THIRD_DISABLED:
                            return qsTr("Disable");
                        case Global.THIRD_CONNECTED:
                            return qsTr("Connected");
                        case Global.THIRD_UNCONNECTED:
                            return qsTr("Disconnect");
                        default:
                            return qsTr("Unknown");
                        }
                    }
                }
                Item {
                    id: loadingButton
                    signal clicked()
                    onClicked: wifiManager.reconnectNetworkWithCache();
                    property var state: wifiManager.state
                    property string desc: qsTr("Refresh Connection")
                    Layout.fillWidth: true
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
                        QText {
                            id: ssidText
                            Layout.maximumWidth: 450
                            Layout.alignment: Qt.AlignVCenter
                            text: loadingButton.desc
                            horizontalAlignment: Text.AlignVCenter
                        }
                        QSpacer {}
                        Image {
                            Layout.alignment: Qt.AlignRight
                            source: {
                                switch(loadingButton.state) {
                                case WiFiState.ConnectedState:
//                                    rotation = 0;
//                                    return "qrc:/modules/wifi/state_connected.png"
                                    return ""
                                case WiFiState.ConnectingState:
                                    return "qrc:/modules/wifi/state_connecting.png"
                                case WiFiState.UnusableState:
//                                    rotation = 0;
//                                    return "qrc:/modules/wifi/state_unusable.png"
                                    return ""
                                default:
                                    return ""
                                }
                            }
                            NumberAnimation on rotation {
                                from: 0; to: 360; running: loadingButton.state === WiFiState.ConnectingState; loops: Animation.Infinite; duration: 1000
                            }
                        }
                    }
                    MouseArea {
                        anchors.fill: parent
                        onClicked: loadingButton.clicked()
                    }
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Report RealTime Data")
                    onClicked: appController.syncRealTimeData();                    
                    isCenter: false
                }
                QSpacer {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                }
                QOptionItem {
                    name: qsTr("Private MQTT Setting")
                    onClicked: control.mainStackView.push(infoPage)
                }
                QSpacer {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 20
                }
            }
        }
    }
    Component {
        id: infoPage
        QChildPage {
            title: qsTr("Private Cloud Setting")
            onExited: control.mainStackView.pop()
            property int count: 0
            QFlickable {
                anchors.fill: parent
                contentHeight: layout.childrenRect.y + layout.childrenRect.height
                ColumnLayout {
                    id: layout
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    spacing: 10
                    QButton {
                        Layout.fillWidth: true
                        Layout.preferredHeight: 80
                        radius: 24
                        text: qsTr("Refresh MQTT Info")
                        onClicked: appController.requestMqttInfo();
                        isCenter: false
                    }
                    QSpacer {
                        Layout.fillWidth: true
                        Layout.preferredHeight: 80
//                        MouseArea {
//                            anchors.fill: parent
//                            onClicked: {
//                                if (count ++ > 5) {
//                                    count = 0
//                                    console.log("Open Developer")
//                                    mqttSetting.visible=true
//                                }
//                            }
//                        }
                    }
                    Column {
                        id: mqttSetting
                        Layout.preferredWidth: 600
                        Layout.alignment: Qt.AlignHCenter
                        visible: global.thirdMqttList.length > 0
//                        visible: false
                        Repeater {
                            anchors.horizontalCenter: parent.horizontalCenter
                            model: global.thirdMqttList
                            delegate: listDelegate
                        }
                    }
                }
            }
        }
    }
    Component {
        id: listDelegate
        Item {
            implicitWidth: 600
            implicitHeight: 120
            RowLayout {
                anchors.fill: parent
                Item {
                    Layout.preferredWidth: 180
                    Layout.fillHeight: true
                    QText {
                        anchors.left: parent.left
                        anchors.verticalCenter: parent.verticalCenter
                        font.weight: Font.Light
                        horizontalAlignment: Text.AlignLeft
                        verticalAlignment: Text.AlignVCenter
                        opacity: 0.5
                        text: modelData.key
                    }
                }
                Item {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    QText {
                        id: valueText
                        anchors.left: parent.left
                        anchors.leftMargin: 30
                        anchors.right: parent.right
                        anchors.rightMargin: 0
                        anchors.verticalCenter: parent.verticalCenter
                        horizontalAlignment: Text.AlignLeft
                        verticalAlignment: Text.AlignVCenter
                        clip: false
                        text: modelData.value
                        wrapMode: Text.WrapAtWordBoundaryOrAnywhere
                    }
                }
            }
            Rectangle {
                anchors.top: parent.top
                width: parent.width
                height: 2
                radius: 1
                color: "#33FFFFFF"
                visible: 0 === model.index
            }
            Rectangle {
                anchors.bottom: parent.bottom
                width: parent.width
                height: 2
                radius: 1
                color: "#33FFFFFF"
            }
        }
    }
}
