import QtQuick 2.0
import QtQuick.Controls 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Reset CO2")
    initialItem: defaultPage
    Component {
        id: defaultPage
        QChildPage {
            title: control.title
            onExited: control.exited()
            ColumnLayout {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                anchors.bottomMargin: 20
                spacing: 20
                QFlickable {
                    id: view
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    interactive: false
                    ScrollBar.vertical: QScrollBar {
                        anchors.right: parent.right
                        orientation: Qt.Vertical
                        policy: ScrollBar.AlwaysOff
                    }
                    QTextArea.flickable: QTextArea {
                        verticalAlignment: TextArea.Top
                        text: airdataController.airCO2.state === AirState.InitializingState ? qsTr("CO2 reseting note") : qsTr("CO2 reset note")
                    }
                }
                Item {
                    visible: airdataController.airCO2.state === AirState.InitializingState ? true: false
                    Layout.fillWidth: true
                    Layout.preferredHeight: 150
                    Column {
                        anchors.fill: parent
                        spacing: 20
                        Item {
                            width: parent.width
                            height: 30
                            QText {
                                anchors.centerIn: parent
                                opacity: 0.5
                                text: airdataController.airCO2.remainingTimeString
                            }
                        }
                        QProgressBar {
                            id:progress
                            width: parent.width
                            height: 7
                            value: airdataController.airCO2.initializingProcess
                        }
                        Item {
                            width: parent.width
                            height: 70
                            QText {
                                anchors.centerIn: parent
                                wrapMode: Text.WordWrap
                                width: 600
                                horizontalAlignment: Text.AlignHCenter
                                text: qsTr("Other functions won't be affected, you can leave this page.")
                            }
                        }
                    }
                }
                QButton {
                    visible: airdataController.airCO2.state === AirState.InitializingState ? false : true
                    Layout.alignment: Qt.AlignHCenter
                    text: qsTr("Reset CO2")
                    onClicked: control.mainStackView.push(confirmPage)
                }
            }
        }
    }
    Component {
        id: confirmPage
        QConfirmPage {
            text: qsTr("Are you sure you want to reset the CO2 sensor?")
            onCanceled: control.mainStackView.pop(null)
            onConfirmed: {
                airdataController.restoreCO2()
                control.mainStackView.pop(null)
            }
        }
    }
}
