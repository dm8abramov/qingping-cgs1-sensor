import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QChildPage {
    id: control
    title: qsTr("Time")
    confirmButtonVisible: true
    Loader {
        id: loader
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
            initHour: datetimeManager.datetimeData.getHourString()
            initMinute: datetimeManager.datetimeData.getMinuteString()
        }
    }
    Component {
        id: time12Picker
        QTime12Picker {
            initHour: datetimeManager.datetimeData.getHourString()
            initMinute: datetimeManager.datetimeData.getMinuteString()
        }
    }
    onConfirmed: {
        console.log(loader.item.hour + loader.item.minute)
        datetimeManager.setTime(loader.item.hour+":"+loader.item.minute);
        control.exited()
    }
}
