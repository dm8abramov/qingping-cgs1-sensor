import QtQuick 2.0
import QtQuick.Window 2.2
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls.Styles 1.4
import Qing.Controls 1.0

Item {
    id: control
    property string initYear: "2000"
    property string initMonth: "01"
    property string initDay: "01"
    property string year: "2000"
    property string month: "01"
    property string day: "01"
    implicitWidth: 600
    implicitHeight: 420

    Item {
        id: centerRow
        width: 600
        height: 80
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.verticalCenter: parent.verticalCenter
        Rectangle {
            width: parent.width
            height: 1
            color: "#33FFFFFF"
            anchors.top: parent.top
        }
        Rectangle {
            width: parent.width
            height: 1
            color: "#33FFFFFF"
            anchors.bottom: parent.bottom
        }
    }
    Component {
        id: delegateComponent
        QText {
            id: text
            text: modelData
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            opacity: {
                switch (Math.round(Math.abs(Tumbler.displacement))) {
                case 0:
                    return 1.0;
                case 1:
                    return 0.6;
                case 2:
                    return 0.3;
                case 3:
                    return 0.1;
                }
                return 0;
            }
            font.pixelSize: {
                switch (Math.round(Math.abs(Tumbler.displacement))) {
                case 0:
                    return 34;
                case 1:
                    return 32;
                case 2:
                    return 30;
                case 3:
                    return 28;
                }
                return 28;
            }
        }
    }
    RowLayout {
        anchors.fill: parent

        // 日
        Tumbler {
            id: dayTumbler
            readonly property var days: [31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
            Layout.fillHeight: true
            Layout.preferredWidth: 180
            model: {
                var newDays = dayTumbler.days[Number(control.initMonth) - 1]
                //闰年&2月份 下标+1
                if ((Number(control.initYear)%4 == 0) && (Number(control.initMonth) === 2)){
                    newDays = dayTumbler.days[Number(control.initMonth) - 1] + 1
                }
                var array = [];
                for (var i = 0; i < newDays; ++i) {
                    array.push(padValue(i+1));
                }
                return array;
            }
            spacing: 30
            delegate: delegateComponent
            function updateModel() {
                var previousIndex = dayTumbler.currentIndex;
                var newDays = dayTumbler.days[Number(control.month) - 1]
                //闰年&2月份 下标+1
                if ((Number(control.year)%4 == 0) && (Number(control.month) === 2)){
                    newDays = dayTumbler.days[Number(control.month) - 1] + 1
                }
                var array = [];
                for (var i = 0; i < newDays; ++i) {
                    array.push(padValue(i+1));
                }
                if (array.length !== model.length) {
                    model = array;
                    dayTumbler.currentIndex = Math.min(newDays - 1, previousIndex)
                }
            }
            currentIndex: {
                return (Number(control.initDay) - 1) % 60
            }
            onCurrentIndexChanged: {
                if (control.day !== model[currentIndex]) {
                    control.day = model[currentIndex]
                }
            }
        }

        // 月
        Tumbler {
            id: monthTumbler
            Layout.fillHeight: true
            Layout.preferredWidth: 200
            model: [qsTr("Jan"), qsTr("Feb"), qsTr("Mar"), qsTr("Apr"), qsTr("May"), qsTr("Jun"), qsTr("Jul"), qsTr("Aug"), qsTr("Sep"), qsTr("Oct"), qsTr("Nov"), qsTr("Dec")]
            spacing: 30
            delegate: delegateComponent
            currentIndex: {
                return (Number(control.initMonth) - 1) % 12;
            }
            onCurrentIndexChanged: {
                if (control.month !== String(currentIndex + 1)) {
                    control.month = padValue(currentIndex + 1)
                    dayTumbler.updateModel()
                }
            }
        }

        // 年
        Tumbler {
            id: yearTumbler
            Layout.fillHeight: true
            Layout.preferredWidth: 220
            spacing: 30
            delegate: delegateComponent
            currentIndex: {
                return (Number(control.initYear) - 2000) % 2100;
            }
            model: {
                var array = [];
                for (var i = 2000; i < 2100; ++i) {
                    array.push(i.toString());
                }
                return array;
            }
            onCurrentIndexChanged: {
                if (control.year !== model[currentIndex]) {
                    control.year = model[currentIndex]
                    if (monthTumbler.currentIndex === 1) {
                        dayTumbler.updateModel()
                    }
                }
            }
        }
    }
    function padValue(value) {
        return (value < 10) ? "0" + value : value;
    }
}
