import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Layouts 1.3
import Qing.Snow 1.0
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    id: control
    implicitHeight: 180
    implicitWidth: 720
    Column {
        anchors.fill: parent
        anchors.leftMargin: 60
        anchors.rightMargin: 60
        spacing: 20
        Item {
            anchors.horizontalCenter: parent.horizontalCenter
            width: 600
            height: 80
            RowLayout {
                anchors.fill: parent
                anchors.leftMargin: 60
                anchors.rightMargin: 60
                QText {
                    text: qsTr("Auto")
                }
                QSpacer {}
                QSwitch {
                    id: autoBrightnessSwitch
                    checked: screenManager.isAutoBrightness
                    onCheckedChanged: screenManager.isAutoBrightness = checked
                }
            }
        }
        Item {
            id: adjustBrightnessSlider
            anchors.horizontalCenter: parent.horizontalCenter
            width: 600
            height: 80
            enabled: !autoBrightnessSwitch.checked
            RowLayout {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 30
                Image {
                    source: "qrc:/modules/screen/backlight_min.png"
                }
                QSlider {
                    id: slider
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    enabled: adjustBrightnessSlider.enabled
                    value: (screenManager.brightnessValue - 20)/980.0
                    onValueChanged: screenManager.brightnessValue = value*980.0 + 20
                    Connections {
                        target: screenManager
                        onBrightnessValueChanged: {
                            if (autoBrightnessSwitch.checked) {
                                slider.value = (screenManager.brightnessValue - 20)/980.0;
                            }
                        }
                    }
                }
                Image {
                    source: "qrc:/modules/screen/backlight_max.png"
                }
            }
            onEnabledChanged: enabled ? opacity = 1.0 : opacity = 0.5
        }
    }
}
