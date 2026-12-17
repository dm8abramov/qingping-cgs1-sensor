import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Frames 1.0
import Qing.Controls 1.0
import Qing.Snow 1.0
import QtQuick.Controls 1.4

QPage {
    id: control
    title: qsTr("Screen Auto-Off")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QOptionItem {
                name: qsTr("During the Night")
                onClicked: control.mainStackView.push(duringTheNightPage)
                childText: {
                    return datetimeManager.nightTimer.enabled ? datetimeManager.nightTimer.startMinutesString + " - " + datetimeManager.nightTimer.endMinutesString : "";
                }
            }
            QOptionItem {
                name: qsTr("Power Adaptor")
                onClicked: control.mainStackView.push(screenAutoOffTabView, {"currentIndex": 0})
                childText: {
                    switch (screenManager.screenOffChargingInterval) {
                    case Screen.FiveMinutesInterval:
                        return qsTr("5 minutes");
                    case Screen.FifteenMinutesInterval:
                        return qsTr("15 minutes");
                    case Screen.ThirtyMinutesInterval:
                        return qsTr("30 minutes");
                    case Screen.NeverInterval:
                        return qsTr("Never");
                    }
                }
            }
            QOptionItem {
                name: qsTr("Battery")
                onClicked: control.mainStackView.push(screenAutoOffTabView, {"currentIndex": 1})
                childText: {
                    switch (screenManager.screenOffDischargeInterval) {
                    case Screen.FiveMinutesInterval:
                        return qsTr("5 minutes");
                    case Screen.FifteenMinutesInterval:
                        return qsTr("15 minutes");
                    case Screen.ThirtyMinutesInterval:
                        return qsTr("30 minutes");
                    case Screen.NeverInterval:
                        return qsTr("Never");
                    }
                }
            }
        }
    }
    Component {
        id: duringTheNightPage
        QTimerSchedule {
            title: control.title
            timer: datetimeManager.nightTimer
            onExited: control.mainStackView.pop()
        }
    }
    Component {
        id: screenAutoOffTabView
        QChildPage {
            title: control.title
            onExited: control.mainStackView.pop(null)
            property alias currentIndex: tabView.currentIndex
            QTabView2 {
                id: tabView
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                Tab {
                    title: qsTr("Power Adaptor")
                    QComboBox {
                        anchors.fill: parent
                        anchors.topMargin: 20
                        model: ListModel {
                            ListElement {
                                text: qsTr("5 minutes")
                                value: Screen.FiveMinutesInterval
                            }
                            ListElement {
                                text: qsTr("15 minutes")
                                value: Screen.FifteenMinutesInterval
                            }
                            ListElement {
                                text: qsTr("30 minutes")
                                value: Screen.ThirtyMinutesInterval
                            }
                            ListElement {
                                text: qsTr("Never")
                                value: Screen.NeverInterval
                            }
                        }
                        currentValue: screenManager.screenOffChargingInterval
                        onCurrentValueChanged: screenManager.screenOffChargingInterval = currentValue
                    }
                }
                Tab {
                    title: qsTr("Battery")
                    QComboBox {
                        anchors.fill: parent
                        anchors.topMargin: 20
                        model: ListModel {
                            ListElement {
                                text: qsTr("5 minutes")
                                value: Screen.FiveMinutesInterval
                            }
                            ListElement {
                                text: qsTr("15 minutes")
                                value: Screen.FifteenMinutesInterval
                            }
                            ListElement {
                                text: qsTr("30 minutes")
                                value: Screen.ThirtyMinutesInterval
                            }
                            ListElement {
                                text: qsTr("Never")
                                value: Screen.NeverInterval
                            }
                        }
                        currentValue: screenManager.screenOffDischargeInterval
                        onCurrentValueChanged: screenManager.screenOffDischargeInterval = currentValue
                    }
                }
            }
        }
    }
}
