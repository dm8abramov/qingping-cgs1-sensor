import QtQuick 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.2
import Qing.Controls 1.0
import Qing.Snow 1.0

Item {
    id: control
    Item {
        anchors.fill: parent
        anchors.topMargin: 72
        anchors.bottomMargin: 72
        Item {
            id: top
            anchors.left: parent.left
            anchors.leftMargin: 60
            anchors.right: parent.right
            anchors.rightMargin: 60
            anchors.top: parent.top
            height: 80
            Image {
                anchors.verticalCenter: parent.verticalCenter
                anchors.left: parent.left
                source: "qrc:/main/airmx/airMxPro.png"
            }
            QImageButton {
                width: 41
                height: 38
                anchors.verticalCenter: parent.verticalCenter
                anchors.right: parent.right
                source: "qrc:/main/airmx/airMX_setting.png"
                onClicked: openPage("qrc:/Modules/Automation/Airmx/AirmxPage.qml")
            }
        }
        StackLayout {
            id: stack
            anchors.top: top.bottom
            anchors.left: parent.left
            anchors.right: parent.right
            anchors.bottom: parent.bottom
            currentIndex: 1
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Image {
                    anchors.verticalCenterOffset: -40
                    anchors.centerIn: parent
                    source: "qrc:/common/loading.png"
                    NumberAnimation on rotation {
                        from: 0; to: 360; running: true; loops: Animation.Infinite; duration: 1000
                    }
                }
            }
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Column {
                    anchors.verticalCenterOffset: -40
                    anchors.centerIn: parent
                    spacing: 20
                    QText {
                        anchors.horizontalCenter: parent.horizontalCenter
                        horizontalAlignment: Text.AlignHCenter
                        text: qsTr("Not connected to AIRMX Pro")
                    }
                    QText {
                        anchors.horizontalCenter: parent.horizontalCenter
                        horizontalAlignment: Text.AlignHCenter
                        opacity: 0.7
                        font.pixelSize: 26
                        text: qsTr("No Internet Connection")
                    }
                }
            }
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Column {
                    anchors.verticalCenterOffset: -40
                    anchors.centerIn: parent
                    spacing: 20
                    QText {
                        anchors.horizontalCenter: parent.horizontalCenter
                        horizontalAlignment: Text.AlignHCenter
                        text: qsTr("Not connected to AIRMX Pro")
                    }
                    QText {
                        anchors.horizontalCenter: parent.horizontalCenter
                        horizontalAlignment: Text.AlignHCenter
                        opacity: 0.7
                        font.pixelSize: 26
                        text: qsTr("Cannot reach the server")
                    }
                }
            }
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                StackLayout {
                    anchors.fill: parent
                    currentIndex: appController.airmxApp.isDeviceOnline ? (appController.airmxApp.isPowerOn ? 2 : 1) : 0
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        Column {
                            anchors.verticalCenterOffset: -40
                            anchors.centerIn: parent
                            spacing: 20
                            QText {
                                anchors.horizontalCenter: parent.horizontalCenter
                                horizontalAlignment: Text.AlignHCenter
                                text: qsTr("Not connected to AIRMX Pro")
                            }
                            QText {
                                anchors.horizontalCenter: parent.horizontalCenter
                                horizontalAlignment: Text.AlignHCenter
                                opacity: 0.7
                                font.pixelSize: 26
                                text: qsTr("AIRMX Pro not connected to the internet")
                            }
                        }
                    }
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        QImageButton {
                            anchors.verticalCenterOffset: -40
                            anchors.centerIn: parent
                            source: "qrc:/main/airmx/off.png"
                            onClicked: appController.airmxApp.isPowerOn = true
                        }
                    }
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        ColumnLayout {
                            anchors.fill: parent
                            spacing: 38
                            Item {
                                Layout.alignment: Qt.AlignHCenter
                                Layout.preferredWidth: 600
                                Layout.preferredHeight: 196
                                Item {
                                    anchors.left: parent.left
                                    width: 140
                                    height: parent.height
                                    Column {
                                        anchors.horizontalCenter: parent.horizontalCenter
                                        anchors.bottom: parent.bottom
                                        spacing: 20
                                        QImageButton {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            source: "qrc:/main/airmx/on.png"
                                            onClicked: appController.airmxApp.isPowerOn = false
                                        }
                                        Item {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            width: parent.width
                                            height: 24
                                            QText {
                                                anchors.centerIn: parent
                                                font.pixelSize: 26
                                                text: qsTr("Switch")
                                                horizontalAlignment: Text.AlignHCenter
                                            }
                                        }
                                    }
                                }
                                Item {
                                    anchors.horizontalCenter: parent.horizontalCenter
                                    width: 300
                                    height: parent.height
                                    Item {
                                        id: airQuantity
                                        anchors.horizontalCenter: parent.horizontalCenter
                                        anchors.top: parent.top
                                        anchors.topMargin: 28
                                        width: parent.width
                                        height: 28
                                        QText {
                                            anchors.centerIn: parent
                                            font.pixelSize: 30
                                            text: qsTr("Air Quantity") + " m³/h"
                                            horizontalAlignment: Text.AlignHCenter
                                        }
                                    }
                                    Item {
                                        anchors.horizontalCenter: parent.horizontalCenter
                                        anchors.top: airQuantity.bottom
                                        anchors.topMargin: 28
                                        width: parent.width
                                        height: 105
                                        QNumber {
                                            id: number
                                            anchors.centerIn: parent
                                            horizontalAlignment: Text.AlignHCenter
                                            text: Math.round(appController.airmxApp.cadr * 550/100)
                                            font.pixelSize: 150
                                        }
                                    }
                                }
                                Item {
                                    anchors.right: parent.right
                                    width: 140
                                    height: parent.height
                                    Column {
                                        anchors.horizontalCenter: parent.horizontalCenter
                                        anchors.bottom: parent.bottom
                                        spacing: 20
                                        QImageButton {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            source: appController.airmxApp.isHeaterOn ? "qrc:/main/airmx/hot_wind_on.png" : "qrc:/main/airmx/hot_wind_off.png"
                                            onClicked: appController.airmxApp.isHeaterOn = !appController.airmxApp.isHeaterOn
                                        }
                                        Item {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            width: parent.width
                                            height: 24
                                            QText {
                                                anchors.centerIn: parent
                                                font.pixelSize: 26
                                                text: qsTr("Heater")
                                                horizontalAlignment: Text.AlignHCenter
                                            }
                                        }
                                    }
                                }
                            }
                            QSlider3 {
                                id: slider
                                Layout.preferredWidth: 620
                                Layout.preferredHeight: 80
                                Layout.alignment: Qt.AlignHCenter
                                leftPadding: 40
                                rightPadding: 40
                                handleGlowColor: appController.airmxApp.isHeaterOn ? "#FF0000" : "#00E5FF"
                                from: 9
                                to: 100
                                onReleased: {
                                    appController.airmxApp.cadr = Math.round(slider.value)
                                }
                                Connections {
                                    target: appController.airmxApp
                                    onSettingChanged: slider.value = appController.airmxApp.cadr
                                }
                                Component.onCompleted: slider.value = appController.airmxApp.cadr
                            }
                            Item {
                                Layout.alignment: Qt.AlignHCenter
                                Layout.preferredWidth: 600
                                Layout.preferredHeight: 144
                                Item {
                                    anchors.left: parent.left
                                    width: 140
                                    height: parent.height
                                    Column {
                                        anchors.centerIn: parent
                                        spacing: 20
                                        QImageButton {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            source: appController.airmxApp.mode === Airmx.SmartMode ? "qrc:/main/airmx/ai_on.png" : "qrc:/main/airmx/ai_off.png"
                                            onClicked: appController.airmxApp.mode = Airmx.SmartMode
                                        }
                                        Item {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            width: parent.width
                                            height: 24
                                            QText {
                                                anchors.centerIn: parent
                                                font.pixelSize: 26
                                                text: qsTr("AI Mode")
                                                horizontalAlignment: Text.AlignHCenter
                                            }
                                        }
                                    }
                                }
                                Item {
                                    anchors.centerIn: parent
                                    width: 140
                                    height: parent.height
                                    Column {
                                        anchors.centerIn: parent
                                        spacing: 15
                                        QImageButton {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            source: appController.airmxApp.mode === Airmx.SilentMode ? "qrc:/main/airmx/night_on.png" : "qrc:/main/airmx/night_off.png"
                                            onClicked: appController.airmxApp.mode = Airmx.SilentMode
                                        }
                                        Item {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            width: parent.width
                                            height: 24
                                            QText {
                                                anchors.centerIn: parent
                                                font.pixelSize: 26
                                                text: qsTr("Silent Mode")
                                                horizontalAlignment: Text.AlignHCenter
                                            }
                                        }
                                    }
                                }
                                Item {
                                    anchors.right: parent.right
                                    width: 140
                                    height: parent.height
                                    Column {
                                        anchors.centerIn: parent
                                        spacing: 15
                                        QImageButton {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            source: appController.airmxApp.mode === Airmx.FrenzyMode ? "qrc:/main/airmx/max_on.png" : "qrc:/main/airmx/max_off.png"
                                            onClicked: appController.airmxApp.mode = Airmx.FrenzyMode
                                        }
                                        Item {
                                            anchors.horizontalCenter: parent.horizontalCenter
                                            width: parent.width
                                            height: 24
                                            QText {
                                                anchors.centerIn: parent
                                                font.pixelSize: 26
                                                text: qsTr("Max Mode")
                                                horizontalAlignment: Text.AlignHCenter
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    Connections {
        target: appController.airmxApp
        onStateChanged: {
            switch (appController.airmxApp.state) {
            case Airmx.AbnormalState:
                stack.currentIndex = 2;
                break;
            case Airmx.UnconnectedState:
                stack.currentIndex = 1;
                break;
            case Airmx.VerifyingState:
            case Airmx.ConnectingState:
            case Airmx.ConnectedState:
            case Airmx.PreparingState:
                stack.currentIndex = 0;
                break;
            case Airmx.PreparedState:
                stack.currentIndex = 3;
                break;
            }
        }
    }
    function restore() {
    }
}
