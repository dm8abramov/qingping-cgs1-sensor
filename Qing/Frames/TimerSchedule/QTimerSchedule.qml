import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    property var timer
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
                        text: control.title
                    }
                    QSpacer {}
                    QSwitch {
                        checked: control.timer.enabled
                        onCheckedChanged: control.timer.enabled = checked
                    }
                }
            }
            QOptionItem {
                name: qsTr("From")
                visible: control.timer.enabled
                onClicked: control.mainStackView.push(fromPage)
                childText: control.timer.startMinutesString
            }
            QOptionItem {
                name: qsTr("To")
                visible: control.timer.enabled
                onClicked: control.mainStackView.push(toPage)
                childText: control.timer.endMinutesString
            }
        }
    }
    Component {
        id: fromPage
        QChildPage {
            title: qsTr("From")
            confirmButtonVisible: true
            onExited: control.mainStackView.pop()
            Loader {
                id: loader1
                anchors.centerIn: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                anchors.topMargin: 120
                anchors.bottomMargin: 120
                sourceComponent: global.is24HModel ? time24Picker : time12Picker
            }
            Component {
                id: time24Picker
                QTime24Picker {
                    initHour: qmlUtils.getHourFromMinutes(control.timer.startMinutes)
                    initMinute: qmlUtils.getMinuteFromMinutes(control.timer.startMinutes)
                }
            }
            Component {
                id: time12Picker
                QTime12Picker {
                    initHour: qmlUtils.getHourFromMinutes(control.timer.startMinutes)
                    initMinute: qmlUtils.getMinuteFromMinutes(control.timer.startMinutes)
                }
            }
            onConfirmed: {
                console.log(loader1.item.hour + loader1.item.minute)
                control.timer.startMinutes = parseInt(loader1.item.hour)*60 + parseInt(loader1.item.minute)
                control.mainStackView.pop()
            }
        }
    }
    Component {
        id: toPage
        QChildPage {
            title: qsTr("To")
            confirmButtonVisible: true
            onExited: control.mainStackView.pop()
            Loader {
                id: loader2
                anchors.centerIn: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                anchors.topMargin: 120
                anchors.bottomMargin: 120
                sourceComponent: global.is24HModel ? time24Picker : time12Picker
            }
            Component {
                id: time24Picker
                QTime24Picker {
                    initHour: qmlUtils.getHourFromMinutes(control.timer.endMinutes)
                    initMinute: qmlUtils.getMinuteFromMinutes(control.timer.endMinutes)
                }
            }
            Component {
                id: time12Picker
                QTime12Picker {
                    initHour: qmlUtils.getHourFromMinutes(control.timer.endMinutes)
                    initMinute: qmlUtils.getMinuteFromMinutes(control.timer.endMinutes)
                }
            }
            onConfirmed: {
                console.log(loader2.item.hour + loader2.item.minute)
                control.timer.endMinutes = parseInt(loader2.item.hour)*60 + parseInt(loader2.item.minute)
                control.mainStackView.pop()
            }
        }
    }
}
