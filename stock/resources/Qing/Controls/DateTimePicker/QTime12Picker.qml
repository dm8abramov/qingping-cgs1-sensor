import QtQuick 2.0
import QtQuick.Window 2.2
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls.Styles 1.4
import Qing.Controls 1.0

Item {
    id: control
    property string initHour: "00"
    property string initMinute: "00"
    property string hour: "00"
    property string minute: "00"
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
        spacing: 0

        // APM
        Tumbler {
            id: aPmTumbler
            Layout.preferredWidth: 150
            Layout.fillHeight: true
            model: [qsTr("AM"), qsTr("PM")]
            spacing: 30
            delegate: delegateComponent
            currentIndex: {
                if (Number(control.initHour) >= 12) {
                    return 1;
                } else {
                    return 0;
                }
            }
            onCurrentIndexChanged: {
                if (0 === aPmTumbler.currentIndex) {
                    control.hour = String(hoursTumbler.currentIndex);
                } else {
                    control.hour = String(hoursTumbler.currentIndex + 12);
                }
            }
        }

        // 小时
        Tumbler {
            id: hoursTumbler
            Layout.preferredWidth: 200
            Layout.fillHeight: true
            spacing: 30
            delegate: delegateComponent
            QText {
                opacity: 0.5
                text: qsTr("H")
                anchors.verticalCenter: hoursTumbler.verticalCenter
                anchors.left: parent.horizontalCenter
                anchors.leftMargin: 30
            }
            model: {
                var array = [];
                array.push("12")
                for (var i = 1; i < 12; ++i) {
                    array.push(i.toString().length < 2 ? "0" + i : i);
                }
                return array;
            }
            currentIndex: {
                return Number(control.initHour)%12;
            }
            onCurrentIndexChanged: {
                if (0 === aPmTumbler.currentIndex) {
                    control.hour = String(hoursTumbler.currentIndex);
                } else {
                    control.hour = String(hoursTumbler.currentIndex + 12);
                }
            }
        }

        // 分钟
        Tumbler {
            id: minutesTumbler
            Layout.preferredWidth: 250
            Layout.fillHeight: true
            model: {
                var array = [];
                for (var i = 0; i < 60; ++i) {
                    array.push(i.toString().length < 2 ? "0" + i : i);
                }
                return array;
            }
            spacing: 30
            delegate: delegateComponent
            QText {
                opacity: 0.5
                text: qsTr("M")
                anchors.verticalCenter: minutesTumbler.verticalCenter
                anchors.left: parent.horizontalCenter
                anchors.leftMargin: 30
            }
            currentIndex: {
                return Number(control.initMinute)%60;
            }
            onCurrentIndexChanged: {
                control.minute = model[currentIndex];
            }
        }
    }
}
