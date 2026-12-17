import QtQuick 2.9
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.2
import Qing.Snow 1.0

/* 按照天为单位的历史数据视图 */

Item {
    id: control
    property double maxValue: -99999
    property double minValue: 99999
    implicitWidth: 720
    implicitHeight: 410
    ListView {
        id: listView
        anchors.fill: parent
        orientation: ListView.Horizontal
        spacing: 0
        displayMarginBeginning: 124*15
        displayMarginEnd: 124*15
        header: Item {
            width: 29
            height: parent.width
        }
        footer: Item {
            width: 29
            height: parent.width
        }
        model: locationController.weatherFDList
        delegate: Item {
            id: delegateItem
            property int maxX: base.x + maxPointer.x + maxPointer.width/2
            property int maxY: base.y + maxPointer.y + maxPointer.height/2
            property int minX: base.x + minPointer.x + minPointer.width/2
            property int minY: base.y + minPointer.y + minPointer.height/2
            implicitHeight: listView.height
            implicitWidth: 124
            Canvas {
                id:canvas
                anchors.fill: parent
                antialiasing: true
                smooth: true
                onPaint: {
                    var ctx = getContext("2d")
                    ctx.translate(0.5, 0.5);
                    ctx.strokeStyle="#33ffffff";
                    ctx.lineWidth=7;
                    ctx.antialiasing = true;
                    ctx.lineCap="round";
                    ctx.beginPath()
                    var index = model.index;
                    if ((index - 1) >= 0) {
                        var last = listView.itemAt(delegateItem.x - 124, delegateItem.y);
                        ctx.moveTo(maxX, maxY);
                        ctx.lineTo(-last.maxX, last.maxY);
                        ctx.moveTo(minX, minY);
                        ctx.lineTo(-last.minX, last.minY);
                    }
                    if ((index + 1) < listView.count) {
                        var next = listView.itemAt(delegateItem.x + 124, delegateItem.y);
                        ctx.moveTo(maxX, maxY);
                        ctx.lineTo(3*next.maxX, next.maxY);
                        ctx.moveTo(minX, minY);
                        ctx.lineTo(3*next.minX, next.minY);
                    }
                    ctx.stroke()
                }
            }
            ColumnLayout {
                anchors.fill: parent
                spacing: 15
                Image {
                    Layout.alignment: Qt.AlignHCenter
                    source: "qrc:/main/weather/" + modelData.daySkycon.toLowerCase() + ".png";
                }
                Item {
                    id: base
                    Layout.fillWidth: true
                    Layout.preferredHeight: 220
                    QText {
                        id: maxLabel
                        anchors.bottom: maxPointer.top
                        anchors.bottomMargin: 5
                        anchors.horizontalCenter: parent.horizontalCenter
                        font.pixelSize: 30
                        text: modelData.maximumTemperature + "°"
                    }
                    Rectangle {
                        id: maxPointer
                        y: (1 - (Number(modelData.maximumTemperature) - control.minValue) / (control.maxValue - control.minValue)) * (base.height - 60) + 30
                        anchors.horizontalCenter: parent.horizontalCenter
                        width: 16
                        height: 16
                        radius: 8
                        color: modelData.maximumTemperatureColor
                    }
                    Rectangle {
                        id: minPointer
                        y: (1 - (Number(modelData.minimumTemperature) - control.minValue) / (control.maxValue - control.minValue)) * (base.height - 60) + 30 - height
                        anchors.horizontalCenter: parent.horizontalCenter
                        width: 16
                        height: 16
                        radius: 8
                        color: modelData.minimumTemperatureColor
                    }
                    QText {
                        id: minLabel
                        anchors.top: minPointer.bottom
                        anchors.topMargin: 5
                        anchors.horizontalCenter: parent.horizontalCenter
                        font.pixelSize: 30
                        text: modelData.minimumTemperature + "°"
                    }
                }
                Image {
                    Layout.alignment: Qt.AlignHCenter
                    source: "qrc:/main/weather/" + modelData.nightSkycon.toLowerCase() + ".png";
                }
                QText {
                    font.pixelSize: 30
                    opacity: 0.5
                    Layout.alignment: Qt.AlignHCenter
                    text: model.index === 0 ? qsTr("Today") : modelData.dateString
                }
            }
        }
    }
    Component.onCompleted: {
        var length = locationController.weatherFDList.length;
        for (var i = 0; i < length; ++i) {
            if (Number(locationController.weatherFDList[i].maximumTemperature) > control.maxValue) {
                control.maxValue = Number(locationController.weatherFDList[i].maximumTemperature);
            }
            if (Number(locationController.weatherFDList[i].minimumTemperature) < control.minValue) {
                control.minValue = Number(locationController.weatherFDList[i].minimumTemperature);
            }
        }
        listView.positionViewAtBeginning()
        listView.currentIndex = 0;
    }
}

