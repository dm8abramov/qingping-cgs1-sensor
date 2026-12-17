import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("AIRMX Pro Settings")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QOptionItem {
                name: qsTr("Scheduled Power On")
                childText: appController.airmxApp.powerOnTimer.enabled ? appController.airmxApp.powerOnTimer.startMinutesString + " - " + appController.airmxApp.powerOnTimer.endMinutesString : qsTr("Disabled")
                onClicked: control.mainStackView.push(powerOnPage)
            }
            QOptionItem {
                name: qsTr("Scheduled Silent Mode")
                onClicked: control.mainStackView.push(silentModePage)
                childText: appController.airmxApp.silentTimer.enabled ? appController.airmxApp.silentTimer.startMinutesString + " - " + appController.airmxApp.silentTimer.endMinutesString : qsTr("Disabled")
            }
            QOptionItem {
                name: qsTr("Scheduled Heater On")
                onClicked: control.mainStackView.push(heaterOnPage)
                childText: appController.airmxApp.heaterOnTimer.enabled ? appController.airmxApp.heaterOnTimer.startMinutesString + " - " + appController.airmxApp.heaterOnTimer.endMinutesString : qsTr("Disabled")
            }
            QOptionItem {
                name: qsTr("Delete Device")
                onClicked: control.mainStackView.push(confirmPage)
            }
        }
    }
    Component {
        id: powerOnPage
        QTimerSchedule {
            title: qsTr("Scheduled Power On")
            timer: appController.airmxApp.powerOnTimer
            onExited: control.mainStackView.pop()
        }
    }
    Component {
        id: silentModePage
        QTimerSchedule {
            title: qsTr("Scheduled Silent Mode")
            timer: appController.airmxApp.silentTimer
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: heaterOnPage
        QTimerSchedule {
            title: qsTr("Scheduled Heater On")
            timer: appController.airmxApp.heaterOnTimer
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: confirmPage
        QConfirmPage {
            text: qsTr("Are you sure you want to disconnect?")
            onConfirmed: {
                if (isNetworkAvailable()) {
                    control.mainStackView.replace(waitingPage)
                    appController.airmxApp.removePair()
                }
            }
            onCanceled: control.mainStackView.pop(null)
        }
    }
    Connections {
        target: appController.airmxApp
        onIsPairedChanged: {
            if (!appController.airmxApp.isPaired) {
                control.exited()
            }
        }
    }
}

