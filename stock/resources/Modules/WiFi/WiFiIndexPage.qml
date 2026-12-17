import QtQuick 2.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

QPage {
    id: control
    initialItem: wifiListPage
    Component {
        id: wifiListPage
        WiFiListPage {
            title: control.title
            onExited: control.exited()
            onGotoOperateNetwork: {
                control.mainStackView.push(operateNeworkPage, {"ssid": ssid, "text": text})
            }
            onGotoAddNetwork: {
                control.mainStackView.push(addNetworkPage, {"isNewNetwork": false, "ssid": ssid})
            }
            onGotoNewNetwork: {
                control.mainStackView.push(addNetworkPage)
            }
        }
    }
    Component {
        id: addNetworkPage
        AddNetworkPage {
            onAddNetwork: {
                console.log("Add Network..." + ssid + " " + passwd)
                wifiManager.connectWithPasswd(ssid, passwd)
                control.mainStackView.pop(null)
            }
            onNewNetwork: {
                console.log("New Network..." + ssid + " " + passwd + " " + keymgmt)
                wifiManager.connectWithKeymgmt(ssid, passwd, keymgmt)
                control.mainStackView.pop(null)
            }
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: operateNeworkPage
        QMsgPage {
            property string ssid
            title: ssid
            leftButtonVisible: true
            rightButtonVisible: true
            leftButtonText: qsTr("Forget Network")
            rightButtonText: qsTr("Cancel")
            onLeftButtonClicked: {
                control.mainStackView.push(removeConfirmPage, {"ssid": ssid})
            }
            onRightButtonClicked: {
                console.log("Cancel...");
                control.mainStackView.pop(null)
            }
            onExited: control.mainStackView.pop(null)
        }
    }
    // WiFi 密码错误界面
    Component {
        id: passwordIncorrectPage
        QMsgPage {
            property string ssid
            title: ssid
            text: qsTr("Password incorrect")
            closeButtonVisible: true
            leftButtonVisible: true
            rightButtonVisible: true
            leftButtonText: qsTr("Re-connect")
            rightButtonText: qsTr("Re-enter password")
            onLeftButtonClicked: {
                console.log("Re-Connect...");
                wifiManager.reconnectNetwork(ssid);
                control.mainStackView.pop(null);
            }
            onRightButtonClicked: {
                control.mainStackView.replace(addNetworkPage, {"isNewNetwork": false, "ssid": ssid})
            }
            onExited: control.mainStackView.pop(null)
        }
    }
    //  WiFi 报错界面
    Component {
        id: errorPage
        QMsgPage {
            property string ssid
            title: ssid
            closeButtonVisible: true
            leftButtonVisible: true
            rightButtonVisible: true
            leftButtonText: qsTr("Forget Network")
            rightButtonText: qsTr("Re-connect")
            onLeftButtonClicked: {
                control.mainStackView.push(removeConfirmPage, {"ssid": ssid})
            }
            onRightButtonClicked: {
                console.log("Re-Connect...");
                wifiManager.reconnectNetwork(ssid);
                control.mainStackView.pop(null)
            }
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: newNetworkErrorPage
        QMsgPage {
            property string ssid
            property string passwd
            property string keymgmt
            title: ssid
            closeButtonVisible: true
            leftButtonVisible: true
            rightButtonVisible: true
            leftButtonText: qsTr("Re-connect")
            rightButtonText: qsTr("Re-enter")
            onLeftButtonClicked: {
                console.log("Re-Connect...");
                wifiManager.reconnectNetwork(ssid);
                control.mainStackView.pop(null);
            }
            onRightButtonClicked: {
                control.mainStackView.replace(addNetworkPage, {"ssid": ssid})
            }
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: removeConfirmPage
        QMsgPage {
            id: confirm
            property string ssid
            property bool isRemoving: false
            title: ssid
            text: isRemoving ? qsTr("Removing...") :  qsTr("Forget the Network Now?")
            leftButtonVisible: true
            rightButtonVisible: true
            leftButtonText: qsTr("Cancel")
            rightButtonText: qsTr("Sure")
            onLeftButtonClicked: control.mainStackView.pop()
            onRightButtonClicked: {
                console.log("Forget Network...");
                confirm.enabled = false
                confirm.isRemoving = true
                wifiManager.forgetNetwork(ssid)
            }
        }
    }
    Component {
        id: removeErrorPage
        QMsgPage {
            property string ssid
            title: ssid
            leftButtonVisible: true
            rightButtonVisible: false
            leftButtonText: qsTr("OK")
            onLeftButtonClicked: control.mainStackView.pop(null)
            onExited: control.mainStackView.pop(null)
        }
    }
    Connections {
        target: wifiManager
        onForgetNetworkFinished: control.mainStackView.pop(null)
        onErrorOccured: {
            console.log("WiFi Error Occured : " + error)
            if (control.mainStackView.depth == 1) {
                switch (error) {
                case WiFiError.PasswordIncorrectError:
                    control.mainStackView.push(passwordIncorrectPage, {"ssid": ssid, "text": qsTr("Password incorrect")});
                    break;
                case WiFiError.TimeoutError:
                    control.mainStackView.push(errorPage, {"ssid": ssid, "text": qsTr("Connection timeout")});
                    break;
                case WiFiError.RemoveNetworkError:
                    control.mainStackView.push(removeErrorPage, {"ssid": ssid, "text": qsTr("Forget network abnormal")});
                    break;
                case WiFiError.NewNetworkError:
                    control.mainStackView.push(newNetworkErrorPage, {"ssid": ssid, "text": qsTr("Connection abnormal")});
                    break;
                default:
                    control.mainStackView.push(errorPage, {"ssid": ssid, "text": qsTr("Connection abnormal")});
                    break;
                }
            }
            if (WiFiError.RemoveNetworkError == error) {
                control.mainStackView.push(removeErrorPage, {"ssid": ssid, "text": qsTr("Forget network abnormal")});
            }
        }
    }
}
