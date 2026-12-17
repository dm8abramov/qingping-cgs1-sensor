import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QChildPage {
    id: control
    title: qsTr("Date")
    confirmButtonVisible: true
    Loader {
        id: loader
        anchors.centerIn: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        anchors.topMargin: 120
        anchors.bottomMargin: 120
        sourceComponent: global.language === Global.LANG_US ? dateDMYPicker : dateYMDPicker
    }
    Component {
        id: dateDMYPicker
        QDateDMYPicker {
            initYear: datetimeManager.datetimeData.getYearString()
            initMonth: datetimeManager.datetimeData.getMonthString()
            initDay: datetimeManager.datetimeData.getDayString()
        }
    }
    Component {
        id: dateYMDPicker
        QDateYMDPicker {
            initYear: datetimeManager.datetimeData.getYearString()
            initMonth: datetimeManager.datetimeData.getMonthString()
            initDay: datetimeManager.datetimeData.getDayString()
        }
    }

    onConfirmed: {
        console.log(loader.item.year + loader.item.month + loader.item.day)
        datetimeManager.setDate(loader.item.year+"-"+loader.item.month+"-"+loader.item.day);
        control.exited();
    }
}
