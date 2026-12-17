import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    default property alias input: inputContainer.data
    property string text: ""
    property string ensureButtonText: "Ensure"
    property string inputPlaceholderText: "Password"
    property int charLimit: 1
    property alias passwdEnable: passwdIcon.visible
    property bool isPwdEchoMode: false
    property bool isUpper: false
    property bool isAbc: true
    signal editFinished()
    implicitWidth: 720
    implicitHeight: 600
    ColumnLayout {
        anchors.fill: parent
        spacing: 0
        Item {
            id: inputContainer
            Layout.fillWidth: true
            Layout.preferredHeight: 154
            Item {
                anchors.top: parent.top
                anchors.topMargin: 26
                anchors.bottom: line.top
                anchors.bottomMargin: 13
                anchors.horizontalCenter: parent.horizontalCenter
                width: 400
                height: 38
                clip: true
                StackLayout {
                    anchors.fill: parent
                    currentIndex: control.text == "" || !control.isPwdEchoMode ? 0 : 1
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        QInput {
                            anchors.centerIn: parent
                            text: control.text
                            placeholderText: control.inputPlaceholderText
                        }
                    }
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        QInput {
                            anchors.centerIn: parent
                            anchors.verticalCenterOffset: 10
                            font.pixelSize: 50
                            text: control.text
                            placeholderText: control.inputPlaceholderText
                            echoMode: TextInput.Password
                        }
                    }
                }
            }
            Rectangle {
                id: line
                anchors.horizontalCenter: parent.horizontalCenter
                y: 77
                width: 400
                height: 2
                radius: 1
                color: "#ffffff"
                opacity: 0.6
            }
            //切换输入模式
            QImageButton {
                id: passwdIcon
                visible: false
                x: 598
                y: 33
                width: 33
                height: 33
                mouseAreaMargins: -20
                source: control.isPwdEchoMode ? "qrc:/modules/wifi/echomode_passwd.png" : "qrc:/modules/wifi/echomode_normal.png"
                onClicked: isPwdEchoMode = !isPwdEchoMode
            }
        }
        Item {
            id: keyboard
            Layout.fillWidth: true
            Layout.preferredHeight: 446
            StackLayout {
                anchors.fill: parent
                anchors.leftMargin: 14
                anchors.rightMargin: 14
                anchors.bottomMargin: 14
                currentIndex: control.isAbc ? 0 : 1
                Item {
                    id: page1
                    ColumnLayout {
                        anchors.fill: parent
                        spacing: 8
                        RowLayout {
                            id: number
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "1"; fontSize: 34 }
                            NormalKey { text: "2"; fontSize: 34 }
                            NormalKey { text: "3"; fontSize: 34 }
                            NormalKey { text: "4"; fontSize: 34 }
                            NormalKey { text: "5"; fontSize: 34 }
                            NormalKey { text: "6"; fontSize: 34 }
                            NormalKey { text: "7"; fontSize: 34 }
                            NormalKey { text: "8"; fontSize: 34 }
                            NormalKey { text: "9"; fontSize: 34 }
                            NormalKey { text: "0"; fontSize: 34 }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "q"; isUpper: control.isUpper }
                            NormalKey { text: "w"; isUpper: control.isUpper }
                            NormalKey { text: "e"; isUpper: control.isUpper }
                            NormalKey { text: "r"; isUpper: control.isUpper }
                            NormalKey { text: "t"; isUpper: control.isUpper }
                            NormalKey { text: "y"; isUpper: control.isUpper }
                            NormalKey { text: "u"; isUpper: control.isUpper }
                            NormalKey { text: "i"; isUpper: control.isUpper }
                            NormalKey { text: "o"; isUpper: control.isUpper }
                            NormalKey { text: "p"; isUpper: control.isUpper }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "a"; isUpper: control.isUpper }
                            NormalKey { text: "s"; isUpper: control.isUpper }
                            NormalKey { text: "d"; isUpper: control.isUpper }
                            NormalKey { text: "f"; isUpper: control.isUpper }
                            NormalKey { text: "g"; isUpper: control.isUpper }
                            NormalKey { text: "h"; isUpper: control.isUpper }
                            NormalKey { text: "j"; isUpper: control.isUpper }
                            NormalKey { text: "k"; isUpper: control.isUpper }
                            NormalKey { text: "l"; isUpper: control.isUpper }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            FunctionalKey {
                                source: control.isUpper ? "qrc:/controls/keyboard/key_upper.png" : "qrc:/controls/keyboard/key_lower.png"
                                onClicked: control.isUpper = !control.isUpper
                                backgroundColor: control.isUpper ? "#4dffffff" : "#1affffff"
                            }
                            NormalKey { text: "z"; isUpper: control.isUpper }
                            NormalKey { text: "x"; isUpper: control.isUpper }
                            NormalKey { text: "c"; isUpper: control.isUpper }
                            NormalKey { text: "v"; isUpper: control.isUpper }
                            NormalKey { text: "b"; isUpper: control.isUpper }
                            NormalKey { text: "n"; isUpper: control.isUpper }
                            NormalKey { text: "m"; isUpper: control.isUpper }
                            FunctionalKey {
                                source: "qrc:/controls/keyboard/key_delete.png"
                                onClicked: remove()
                            }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            FunctionalKey {
                                text: control.isAbc ? "#+=" : "abc"
                                onClicked: control.isAbc = !control.isAbc
                            }
                            FunctionalKey {
                                Layout.preferredWidth: 445
                                text: qsTr("space")
                                onClicked: enter(" ")
                            }
                            FunctionalKey {
                                Layout.preferredWidth: 134
                                text: control.ensureButtonText
                                enabled: control.text.length >= control.charLimit
                                onClicked: control.editFinished()
                            }
                        }
                    }
                }
                Item {
                    id: page2
                    ColumnLayout {
                        anchors.fill: parent
                        spacing: 8
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "~"; }
                            NormalKey { text: "@"; }
                            NormalKey {
                                text: "#";
                                onClicked: {
                                    if (control.text.length > 5 && control.text[0] === "#") {
                                        developerController.startEggs(control.text)
                                    }
                                }
                            }
                            NormalKey { text: "$"; }
                            NormalKey { text: "%"; }
                            NormalKey { text: "^"; }
                            NormalKey { text: "&"; }
                            NormalKey { text: "_"; }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "`"; }
                            NormalKey { text: "|"; }
                            NormalKey { text: "\\"; }
                            NormalKey { text: "/"; }
                            NormalKey { text: "*"; }
                            NormalKey { text: "+"; }
                            NormalKey { text: "-"; }
                            NormalKey { text: "="; }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "("; }
                            NormalKey { text: ")"; }
                            NormalKey { text: "["; }
                            NormalKey { text: "]"; }
                            NormalKey { text: "{"; }
                            NormalKey { text: "}"; }
                            NormalKey { text: "<"; }
                            NormalKey { text: ">"; }
                            NormalKey { text: "'"; }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            NormalKey { text: "\""; }
                            NormalKey { text: ":"; }
                            NormalKey { text: ";"; }
                            NormalKey { text: "?"; }
                            NormalKey { text: "!"; }
                            NormalKey { text: ","; }
                            NormalKey { text: "."; }
                            FunctionalKey {
                                source: "qrc:/controls/keyboard/key_delete.png"
                                onClicked: remove()
                            }
                        }
                        RowLayout {
                            Layout.fillWidth: true
                            Layout.preferredHeight: 80
                            Layout.alignment: Qt.AlignHCenter
                            spacing: 8
                            FunctionalKey {
                                text: control.isAbc ? "#+=" : "abc"
                                onClicked: control.isAbc = !control.isAbc
                            }
                            FunctionalKey {
                                Layout.preferredWidth: 445
                                text: qsTr("space")
                                onClicked: enter(" ")
                            }
                            FunctionalKey {
                                Layout.preferredWidth: 134
                                text: control.ensureButtonText
                                enabled: control.text.length >= control.charLimit
                                onClicked: control.editFinished()
                            }
                        }
                    }
                }
            }
        }
    }
    function enter(str) {
        control.text += str;
    }
    function remove() {
        control.text = control.text.substr(0, control.text.length - 1);
    }
}
