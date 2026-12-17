import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Frames 1.0
import Qing.Controls 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Screen Saver")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        ColumnLayout {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 6
            QOptionItem {
                name: qsTr("Start After")
                onClicked: control.mainStackView.push(startAfterPage)
                childText: {
                    switch (screenManager.screenSaverInterval) {
                    case Screen.OneMimuteInterval:
                        return qsTr("1 minute");
                    case Screen.FiveMinutesInterval:
                        return qsTr("5 minutes");
                    case Screen.TenMinutesInterval:
                        return qsTr("10 minutes");
                    case Screen.FifteenMinutesInterval:
                        return qsTr("15 minutes");
                    case Screen.ThirtyMinutesInterval:
                        return qsTr("30 minutes");
                    case Screen.NeverInterval:
                        return qsTr("Never");
                    }
                }
            }
            QComboBox {
                spacing: 4
                onHeightChanged: if (height > 416) height = 416
                Layout.fillWidth: true
                Layout.preferredHeight: 416
                Layout.minimumHeight: 416
                Layout.maximumHeight: 416
                clip: true
                model: ListModel {
                    ListElement {
                        text: qsTr("Analog Clock")
                        value: Screen.AnalogClockSaver
                    }
                    ListElement {
                        text: qsTr("Flip Clock - with Readings")
                        value: Screen.FlipClockWithReadingsSaver
                    }
                    ListElement {
                        text: qsTr("Flip Clock")
                        value: Screen.FlipClockSaver
                    }
                    ListElement {
                        text: "Twilight"
                        value: 3
                    }
                    ListElement {
                        text: "Рассвет"
                        value: 4
                    }
                }
                currentValue: screenManager.screenSaver
                onCurrentValueChanged: screenManager.screenSaver = currentValue
            }
            QButton {
                Layout.fillWidth: true
                Layout.preferredHeight: 80
                radius: 24
                text: qsTr("Preview")
                onClicked: screenManager.previewScreenSaver()
            }
            QSpacer {}
        }

    }
    Component {
        id: startAfterPage
        QChildPage {
            title: qsTr("Start Time")
            onExited: control.mainStackView.pop(null)
            QFlickable {
                anchors.fill: parent
                contentWidth: width
                contentHeight: 700
                ColumnLayout {
                    id: layout
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    anchors.bottomMargin: 20
                    spacing: 20
                    QNoticeItem {
                        Layout.fillWidth: true
                        Layout.preferredHeight: 80
                        text: qsTr("Please select no operation how long after the startup screen saver:")
                    }
                    QComboBox {
                        Layout.fillWidth: true
                        Layout.preferredHeight: 580
                        model: ListModel {
                            ListElement {
                                text: qsTr("Never")
                                value: Screen.NeverInterval
                            }
                            ListElement {
                                text: qsTr("1 minute")
                                value: Screen.OneMimuteInterval
                            }
                            ListElement {
                                text: qsTr("5 minutes")
                                value: Screen.FiveMinutesInterval
                            }
                            ListElement {
                                text: qsTr("10 minutes")
                                value: Screen.TenMinutesInterval
                            }
                            ListElement {
                                text: qsTr("15 minutes")
                                value: Screen.FifteenMinutesInterval
                            }
                            ListElement {
                                text: qsTr("30 minutes")
                                value: Screen.ThirtyMinutesInterval
                            }
                        }
                        currentValue: screenManager.screenSaverInterval
                        onCurrentValueChanged: screenManager.screenSaverInterval = currentValue
                    }
                }
            }
        }
    }
}
