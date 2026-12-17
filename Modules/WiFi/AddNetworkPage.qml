import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0
import Qing.Styles 1.0
import Qing.Keyboards 1.0

QPage {
    id: control
    signal addNetwork(var ssid, var passwd)
    signal newNetwork(var ssid, var passwd, var keymgmt)
    property string ssid
    property string passwd
    property string keymgmt : "WPA2"
    property bool isNewNetwork: true
    initialItem: isNewNetwork ? enterSsidPage : enterPasswdPage
    Component {
        id: enterSsidPage
        QChildPage {
            title: qsTr("Enter network name")
            onExited: control.exited()
            Keyboard {
                id: keyboard
                anchors.fill: parent
                inputPlaceholderText: qsTr("Name")
                ensureButtonText: qsTr("Next")
                text: control.ssid
                onEditFinished: {
                    control.ssid = keyboard.text
                    control.mainStackView.push(chooseKeymgmtPage)
                }
            }
        }
    }
    Component {
        id: chooseKeymgmtPage
        QChildPage {
            title: qsTr("Security")
            onExited: control.mainStackView.pop()
            topItem: QSmallButton {
                anchors.right: parent.right
                anchors.rightMargin: 30
                anchors.verticalCenter: parent.verticalCenter
                width: 120
                height: 60
                text: control.keymgmt == "NONE"? qsTr("Join") : qsTr("Next")
                onClicked: {
                    if (control.keymgmt == "NONE") {
                        control.newNetwork(control.ssid, "", control.keymgmt)
                    } else {
                        control.mainStackView.push(enterPasswdPage)
                    }
                }
            }
            Column {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 20
                QComboBox {
                    id: comboBox
                    model: ListModel {
                        ListElement {
                            text: "None"
                            value: "NONE"
                        }
                        ListElement {
                            text: "WEP"
                            value: "WEP"
                        }
                        ListElement {
                            text: "WPA"
                            value: "WPA"
                        }
                        ListElement {
                            text: "WPA2/WPA3 (Default)"
                            value: "WPA2"
                        }
                        ListElement {
                            text: "WPA3"
                            value: "WPA3"
                        }
                    }
                    currentValue: control.keymgmt
                    onCurrentValueChanged: control.keymgmt = currentValue
                }
            }
        }
    }

    // 密码输入界面
    Component {
        id: enterPasswdPage
        QChildPage {
            title: qsTr("Enter \"") + control.ssid + qsTr("\" password")
            onExited: {
                if (control.mainStackView.depth > 1) {
                    control.mainStackView.pop()
                } else {
                    control.exited()
                }
            }
            Keyboard {
                id: keyboard
                anchors.fill: parent
                inputPlaceholderText: qsTr("Password")
                ensureButtonText: qsTr("Join")
                text: control.passwd
                charLimit: 8
                passwdEnable: true
                onEditFinished: {
                    control.passwd = keyboard.text
                    if (isNewNetwork) {
                        control.newNetwork(control.ssid, control.passwd, control.keymgmt)
                    } else {
                        control.addNetwork(control.ssid, control.passwd)
                    }
                }
            }
        }
    }
}
