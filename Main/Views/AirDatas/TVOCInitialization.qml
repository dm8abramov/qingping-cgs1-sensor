import QtQuick 2.0
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("tVOC Initialization")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        QFlickable {
            anchors.fill: parent
            anchors.bottomMargin: 30
            contentWidth: width
            contentHeight: layout.childrenRect.y + layout.childrenRect.height
            ColumnLayout {
                id: layout
                anchors.fill: parent
                anchors.leftMargin: 60
                anchors.rightMargin: 60
                spacing: 20
                QTextArea {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredWidth: 600
                    Layout.preferredHeight: contentHeight
                    text: qsTr("The tVOC sensor automatically starts an initialization process after turned on or reset.")
                }
                Column {
                    Repeater {
                        model: ListModel {
                            ListElement {
                                key: qsTr("Operations")
                                value: qsTr("Initialization Time")
                            }
                            ListElement {
                                key: qsTr("First time turned-on")
                                value: qsTr("240 minutes")
                            }
                            ListElement {
                                key: qsTr("Reset")
                                value: qsTr("240 minutes")
                            }
                        }
                        delegate: listDelegate
                    }
                }
                QTextArea {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredWidth: 600
                    Layout.preferredHeight: contentHeight
                    text: qsTr("According to the duration from turned-off to turned-on, the initialization time are different:")
                }
                Column {
                    Repeater {
                        model: ListModel {
                            ListElement {
                                key: qsTr("After Turned-Off")
                                value: qsTr("Initialization Time")
                            }
                            ListElement {
                                key: qsTr("Less than 1 hour")
                                value: qsTr("30 seconds")
                            }
                            ListElement {
                                key: qsTr("1 ~ 12 hours")
                                value: qsTr("90 seconds")
                            }
                            ListElement {
                                key: qsTr("12 ~ 48 hours")
                                value: qsTr("6 minutes")
                            }
                            ListElement {
                                key: qsTr("48 ~ 7 days")
                                value: qsTr("12 minutes")
                            }
                            ListElement {
                                key: qsTr("More than 7 days")
                                value: qsTr("240 minutes")
                            }
                        }
                        delegate: listDelegate
                    }
                }
            }
        }
        Component {
            id: listDelegate
            Item {
                implicitWidth: 600
                implicitHeight: valueText.lineCount > 1 ? 120 : 60
                RowLayout {
                    anchors.fill: parent
                    Item {
                        Layout.preferredWidth: 310
                        Layout.fillHeight: true
                        QText {
                            anchors.left: parent.left
                            anchors.verticalCenter: parent.verticalCenter
                            font.weight: Font.Light
                            horizontalAlignment: Text.AlignLeft
                            verticalAlignment: Text.AlignVCenter
                            opacity: 0.5
                            text: model.key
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
                            text: model.value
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
}
