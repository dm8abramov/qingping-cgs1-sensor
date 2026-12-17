import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Layouts 1.3
import Qing.Snow 1.0
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    id: control
    Item {
        id: menuBar
        anchors.horizontalCenter: parent.horizontalCenter
        y: 316
        height: 80
        width: parent.width
        RowLayout {
            anchors.fill: parent
            QSpacer {}
            // Wi-Fi 按钮
            QImageButton {
                mouseAreaMargins: -20
                visible: control.state == "closed"
                source: switch(wifiManager.state) {
                        case WiFiState.ConnectedState:
                            return "qrc:/main/button/button_wifiNormal.png"
                        case WiFiState.UnusableState:
                            return "qrc:/main/button/button_wifiAbnormal.png"
                        default:
                            return "qrc:/main/button/button_wifiNormal.png"
                        }
                onClicked: openPage("qrc:/Main/Views/Setting/WiFiPage.qml")
            }
            QSpacer {}
            // 背光按钮
            QImageButton {
                mouseAreaMargins: -20
                source: screenManager.isAutoBrightness ? "qrc:/main/button/button_lightOn.png" :"qrc:/main/button/button_lightOff.png"
                onClicked: {
                    if ("closed" == control.state) {
                        control.state = "opened"
                    } else {
                        control.state = "closed"
                    }
                }
            }
            QSpacer {}
            // 设置界面按钮
            QImageButton {
                visible: control.state == "closed"
                mouseAreaMargins: -20
                source: "qrc:/main/button/button_setting.png"
                onClicked: openPage("qrc:/Main/Views/Setting/SettingPage.qml")
            }
            QSpacer {}
        }
    }
    LightAdjust {
        id: lightAdjust
        y: 720
        width: 720
        height: 180
        PropertyAnimation{
            id: open
            target: lightAdjust
            from: 720
            to: 339
            properties: "y"
            duration: 500
            easing.type: Easing.OutBack
        }
        PropertyAnimation{
            id: close
            target: lightAdjust
            from: 339
            to: 720
            properties: "y"
            duration: 500
            easing.type: Easing.OutBack
        }
    }
    QImageButton {
        id: dropDownButton
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 60
        width: 30
        height: 26
        mouseAreaMargins: -50
        source: "qrc:/main/button/dropdown.png"
        onClicked: {
            if ("opened" == control.state) {
                control.state = "closed"
            }
        }
    }
    state: "closed"
    states: [
        State {
            name: "opened"
            PropertyChanges { target: lightAdjust; y: 339; opacity: 1.0 }
            PropertyChanges { target: menuBar; y: 169; }
            PropertyChanges { target: dropDownButton; opacity: 1.0; visible: true }
        },
        State {
            name: "closed"
            PropertyChanges { target: lightAdjust; y: 720; opacity: 0 }
            PropertyChanges { target: menuBar; y: 319; }
            PropertyChanges { target: dropDownButton; opacity: 0; visible: false }
        }
    ]
    transitions: Transition {
        NumberAnimation { properties: "y"; duration: 500; easing.type: Easing.OutBack }
        NumberAnimation { properties: "opacity"; duration: 500; easing.type: Easing.Linear }
    }
    function restore() {
        if ("opened" === state) {
            state = "closed";
        }
    }
}
