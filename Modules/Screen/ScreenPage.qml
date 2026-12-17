import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Screen")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QBlankItem {
                content: RowLayout {
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    QText {
                        text: qsTr("Auto-Brightness")
                    }
                    QSpacer {}
                    QSwitch {
                        id: autoBrightnessSwitch
                        checked: screenManager.isAutoBrightness
                        onCheckedChanged: screenManager.isAutoBrightness = checked
                    }
                }
            }
            QBlankItem {
                id: adjustBrightnessSlider
                enabled: !autoBrightnessSwitch.checked
                content: RowLayout {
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
            QOptionItem {
                name: qsTr("Screen Saver")
                onClicked: control.mainStackView.push(screenSaverPage)
            }
            QOptionItem {
                name: qsTr("Screen Auto-Off")
                onClicked: control.mainStackView.push(screenAutoOffPage)
            }
        }
    }
    Component {
        id: screenSaverPage
        ScreenSaverPage {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: screenAutoOffPage
        ScreenAutoOffPage {
            onExited: control.mainStackView.pop(null)
        }
    }
}
