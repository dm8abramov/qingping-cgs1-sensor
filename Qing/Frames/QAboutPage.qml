import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Snow 1.0

QChildPage {
    id: control
    property string name: ""
    property string valueString
    property color valueColor : "white"
    property string unitString
    property var evalutionDataList
    property var evalutionValueList
    property bool standardVisable: false
    property string description
    property string reference
    property string advise
    property Component dataArea : Component {
        Item {
            implicitWidth: 720
            implicitHeight: 210
            ColumnLayout {
                anchors.fill: parent
                spacing: 30
                Item {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 90
                    Column {
                        anchors.centerIn: parent
                        spacing: -5
                        QNumber {
                            anchors.horizontalCenter: parent.horizontalCenter
                            height: 60
                            font.pixelSize: 60
                            color: control.valueColor
                            text: control.valueString
                        }
                        QText {
                            anchors.horizontalCenter: parent.horizontalCenter
                            height: 30
                            opacity: 0.5
                            text: control.unitString
                            visible: text !== ""
                        }
                    }
                }
                Item {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 90
                    Column {
                        anchors.fill: parent
                        spacing: 5
                        Item {
                            width: parent.width
                            height: 60
                            RowLayout {
                                anchors.fill: parent
                                spacing: 4
                                Repeater {
                                    model: control.evalutionDataList
                                    Rectangle {
                                        Layout.fillWidth: true
                                        Layout.fillHeight: true
                                        color: modelData.color
                                        QText {
                                            anchors.fill: parent
                                            anchors.leftMargin: 10
                                            anchors.rightMargin: 10
                                            horizontalAlignment: Text.AlignHCenter
                                            verticalAlignment: Text.AlignVCenter
                                            font.pixelSize: 20
                                            fontSizeMode: Text.Fit
                                            wrapMode: Text.WordWrap
                                            clip: true
                                            text: modelData.description
                                        }
                                    }
                                }
                            }
                        }
                        Item {
                            width: parent.width
                            height: 30
                            RowLayout {
                                anchors.fill: parent
                                anchors.leftMargin: parent.width/(2*evalutionValue.model.length + 2)
                                anchors.rightMargin: parent.width/(2*evalutionValue.model.length + 2)
                                spacing: 4
                                Repeater {
                                    id: evalutionValue
                                    model: control.evalutionValueList
                                    Item {
                                        Layout.fillWidth: true
                                        Layout.fillHeight: true
                                        QText {
                                            anchors.centerIn: parent
                                            font.pixelSize: 26
                                            verticalAlignment: Text.AlignVCenter
                                            text: modelData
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
    title: qsTr("About ") + control.name
    Flickable {
        anchors.fill: parent
        contentWidth: width
        Component.onCompleted: {
            contentHeight = contentLayout.childrenRect.y + contentLayout.childrenRect.height + 20
        }
        ColumnLayout {
            id: contentLayout
            anchors.fill: parent
            anchors.bottomMargin: 20
            spacing: 30
            Loader {
                sourceComponent: dataArea
            }
            Item {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 660
                Layout.preferredHeight: adviseTextArea.contentHeight
                visible: adviseTextArea.visible
                QTextArea {
                    id: adviseTextArea
                    anchors.fill: parent
                    text: control.advise
                    visible: text !== ""
                }
            }
            Item {
                Layout.fillWidth: true
                Layout.preferredHeight: 20
                visible: !adviseTextArea.visible
            }
            Item {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 660
                Layout.preferredHeight: 30
                visible: control.standardVisable
                Row {
                    anchors.fill: parent
                    spacing: 5
                    QText {
                        anchors.verticalCenter: parent.verticalCenter
                        font.weight: Font.Light
                        text: global.standard === Global.STANDARD_US ? qsTr("US Standard") : qsTr("China Standard")
                        MouseArea {
                            anchors.fill: parent
                            anchors.margins: -20
                            onClicked: openPage("qrc:/Modules/Standard/StandardPage.qml")
                        }
                    }
                    Image {
                        anchors.verticalCenter: parent.verticalCenter
                        source: "qrc:/common/enter.png"
                    }
                }
            }
            Item {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 660
                Layout.preferredHeight: referenceTextArea.contentHeight
                visible: referenceTextArea.visible
                QTextArea {
                    id: referenceTextArea
                    opacity: 0.5
                    anchors.fill: parent
                    text: control.reference
                    visible: text !== ""
                }
            }
            Item {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 660
                Layout.preferredHeight: descriptionTextArea.contentHeight
                QTextArea {
                    id: descriptionTextArea
                    anchors.fill: parent
                    text: control.description
                }
            }
            QSpacer {}
        }
    }
}
