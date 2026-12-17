import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Date and Time")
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
                        text: qsTr("24-hour Time")
                    }
                    QSpacer {}
                    QSwitch {
                        checked: global.is24HModel
                        onCheckedChanged: global.is24HModel = checked
                    }
                }
            }
            QBlankItem {
                content: RowLayout {
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    QText {
                        text: qsTr("Set Automatically")
                    }
                    QSpacer {}
                    QSwitch {
                        checked: datetimeManager.isAutomatically
                        onCheckedChanged: datetimeManager.isAutomatically = checked
                    }
                }
            }
            QOptionItem {
                name: qsTr("Time Zone")
                onClicked: control.mainStackView.push(timeZoneSelectorPage)
                enabled: !datetimeManager.isAutomatically
                childText: datetimeManager.timezoneConfig.description + " " + datetimeManager.timezoneConfig.gmt
            }
            QOptionItem {
                name: qsTr("Date")
                onClicked: control.mainStackView.push(dateSelectorPage)
                visible: !datetimeManager.isAutomatically
                childText: datetimeManager.datetimeData.dateStringFormat2
            }
            QOptionItem {
                name: qsTr("Time")
                onClicked: control.mainStackView.push(timeSelectorPage)
                visible: !datetimeManager.isAutomatically
                childText: datetimeManager.datetimeData.timeStringFormat2
            }
        }
    }

    // 时区选择界面
    Component {
        id: timeZoneSelectorPage
        TimeZoneSelector {
            onExited: control.mainStackView.pop(null)
            model: datetimeManager.timezoneConfig.timezoneList
            onCurrentIndexChanged: datetimeManager.timezoneConfig.timezoneIndex = currentIndex
            currentIndex: datetimeManager.timezoneConfig.getTimezoneIndex()
        }
    }
    Component {
        id: dateSelectorPage
        DateSelector {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: timeSelectorPage
        TimeSelector {
            onExited: control.mainStackView.pop(null)
        }
    }

}
