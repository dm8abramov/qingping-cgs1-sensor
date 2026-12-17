import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Language")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            Repeater {
                model: ListModel {
                    ListElement {
                        text: "中文（简体）"
                        value: Global.LANG_SC
                    }
                    ListElement {
                        text: "中文（繁體）"
                        value: Global.LANG_TC
                    }
                    ListElement {
                        text: "English"
                        value: Global.LANG_US
                    }
                }
                delegate: Component {
                    Item {
                        id: wrapper
                        property string text: model.text
                        property var value: model.value
                        implicitWidth: 660
                        implicitHeight: 80
                        Rectangle {
                            id: bg
                            anchors.fill: parent
                            color: "#1AFFFFFF"
                            radius: 24
                        }
                        Item {
                            anchors.fill: parent
                            RowLayout {
                                anchors.fill: parent
                                anchors.leftMargin: 30
                                anchors.rightMargin: 30
                                spacing: 30
                                QText {
                                    id: option
                                    text: wrapper.text
                                }
                                QSpacer {}
                                Image {
                                    visible: wrapper.value === global.language
                                    source: "qrc:/common/checked.png"
                                }
                            }
                        }
                        MouseArea {
                            anchors.fill: parent
                            onClicked: {
                                control.mainStackView.push(confirmPage, {"language": wrapper.value})
                            }
                            onPressed: {
                                wrapper.opacity = 0.5
                            }
                            onReleased: {
                                wrapper.opacity = 1.0
                            }
                            onCanceled: {
                                wrapper.opacity = 1.0
                            }
                        }
                    }
                }
            }
        }
    }
    Component {
        id: confirmPage
        QConfirmPage {
            property var language : global.language
            text: qsTr("Are you sure you want to change the system language? The device will restart after confirmation.")
            onExited: control.mainStackView.pop()
            onCanceled: control.mainStackView.pop()
            onConfirmed: {
                global.language = language;
                global.doReboot()
            }
        }
    }
}
