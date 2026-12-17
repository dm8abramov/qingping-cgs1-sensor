import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QChildPage {
    id: control
    signal buttonClicked()
    signal gotoFirmwareDescription()
    property bool isDownloading: updateController.state === UpdateState.DownloadingState
    property bool isInstalling: updateController.state === UpdateState.InstallingState
    property bool isBusying: (updateController.state === UpdateState.CheckingState) || (updateController.state === UpdateState.InstallingState)
    topBarVisible: !isInstalling && !isDownloading
    StateIcon {
        id: stateIcon
        anchors.top: parent.top
        anchors.topMargin: 100
        anchors.horizontalCenter: parent.horizontalCenter
        running: isBusying
        progressVisible: isDownloading
        progressValue: updateController.downloadProgress
        arrowRotation: isDownloading ? 180 : 0
    }
    Item {
        anchors.top: stateIcon.bottom
        anchors.topMargin: 30
        anchors.bottom: button.top
        anchors.bottomMargin: 30
        anchors.left: parent.left
        anchors.right: parent.right
        Item {
            anchors.fill: parent
            anchors.topMargin: 30
            anchors.leftMargin: 60
            anchors.rightMargin: 60
            anchors.bottomMargin: 30
            StackLayout {
                anchors.fill: parent
                currentIndex: {
                    if (isInstalling) {
                        return 2
                    } else if (isDownloading) {
                        return 1
                    } else {
                        return 0
                    }
                }
                Item {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    ColumnLayout {
                        anchors.fill: parent
                        spacing: 20
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            text: qsTr("Your system is up to date")
                            visible: (updateController.state === UpdateState.CheckedState) && !updateController.isNeedUpgrade
                        }
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            opacity: 0.5
                            text: qsTr("Current version: ") + updateController.currentVersion
                        }
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            text: qsTr("New version available: ") + updateController.newFirmware.version
                            visible: updateController.isNeedUpgrade
                        }
                        Item {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            visible: updateController.isNeedUpgrade
                            RowLayout {
                                anchors.fill: parent
                                spacing: 17
                                QSpacer {}
                                QText {
                                    text: qsTr("What's new")
                                    font.pixelSize: 26
                                    color: "#314EFD"
                                }
                                Image {
                                    source: "qrc:/common/enter.png"
                                }
                                QSpacer {}
                            }
                            MouseArea {
                                anchors.fill: parent
                                anchors.margins: -20
                                onClicked: control.gotoFirmwareDescription()
                            }
                        }
                        QSpacer {}
                    }
                }
                Item {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    ColumnLayout {
                        anchors.fill: parent
                        spacing: 20
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            opacity: 0.5
                            text: qsTr("Current version: ") + updateController.currentVersion
                        }
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            text: qsTr("New version available: ") + updateController.newFirmware.version
                            visible: updateController.isNeedUpgrade
                        }
                        QText {
                            Layout.preferredHeight: 26
                            Layout.alignment: Qt.AlignCenter
                            font.pixelSize: 26
                            text: qsTr("Downloading... ") + updateController.downloadProgress +"%"
                            color: "#314EFD"
                            visible: isDownloading
                        }
                        QSpacer {}
                    }
                }
                Item {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    QText {
                        anchors.fill: parent
                        font.pixelSize: 26
                        wrapMode: Text.WordWrap
                        horizontalAlignment: Text.AlignHCenter
                        text: qsTr("The device will automatically restart after the installation is finished.")
                        visible: isInstalling
                    }
                    QSpacer {}
                }
            }
        }
    }
    QButton {
        id: button
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 30
        anchors.horizontalCenter: parent.horizontalCenter
        visible: !isDownloading && !isInstalling && !isBusying
        text: updateController.isNeedUpgrade ? qsTr("Update Now") : qsTr("Check for Updates")
        onClicked: control.buttonClicked()
    }
}
