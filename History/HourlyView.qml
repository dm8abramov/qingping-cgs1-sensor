import QtQuick 2.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.0
import QtQuick.Controls 2.0
import Qing.Charts 1.0

/* 按照小时为单位的历史数据视图 */

Item {
    ColumnLayout {
        anchors.fill: parent
        spacing: 45
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 120
            ColumnLayout {
                anchors.fill: parent
                spacing: 0
                QText {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredHeight: 32
                    Layout.fillWidth: true
                    opacity: 0.5
                    horizontalAlignment: Text.AlignHCenter
                    text: chart.datetimeString
                }
                QNumber {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredHeight: 65
                    Layout.fillWidth: true
                    horizontalAlignment: Text.AlignHCenter
                    font.pixelSize: 60
                    text: qmlUtils.isErrorData(chart.valueString) ? "--" : chart.valueString
                    color: chart.valueColor
                }
                QText {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredHeight: 35
                    Layout.fillWidth: true
                    opacity: 0.5
                    horizontalAlignment: Text.AlignHCenter
                    text: chart.unitString
                }
            }
        }
        QHourlyChart {
            id: chart
            property int oldContentX: 1836
            property bool isDraging: false
            property int step: 10
            property bool isInit: false
            Layout.fillWidth: true
            Layout.fillHeight: true
            leftOffset: 60
            rightOffset: 60
            itemWidth: 26
            itemShowLabel: false
            checkabled: true
            clip: true
            currentIndex: chart.count - 1
            model: airdataController.hourlyHistoryList
            onContentXChanged: {
                if (isInit) {
                    if (Math.ceil(contentX) != oldContentX) {
                        if (contentX < 0) {
                            if (isDraging == false) {
                                if (0 == chart.currentIndex) {
                                    oldContentX = contentX
                                    return;
                                }
                            }
                        }
                        if (contentX > 1836) {
                            if (isDraging == false) {
                                if ((chart.count - 1) == chart.currentIndex) {
                                    oldContentX = contentX
                                    return;
                                }
                            }
                        }
                        if (Math.abs(contentX - oldContentX) > step) {
                            var num = (Math.floor((contentX - oldContentX) / step))
                            oldContentX = contentX;
                            if (num >= 6) {
                                num = 5;
                            }
                            if (num <= -6) {
                                num = -5;
                            }
                            var minIndex = 0;
                            var maxIndex = chart.count - 1;
                            if (chart.indexAt(contentX, 0) > minIndex) {
                                minIndex = chart.indexAt(contentX, 0);
                            }
                            if (-1 !== chart.indexAt(contentX + 660, 0)) {
                                if (chart.indexAt(contentX + 660, 0) < maxIndex) {
                                    maxIndex = chart.indexAt(contentX + 660, 0);
                                }
                            }
                            var targetIndex = chart.currentIndex + num;
                            if (targetIndex < minIndex) {
                                targetIndex = minIndex;
                            } else if (targetIndex > maxIndex) {
                                targetIndex = maxIndex;
                            }
                            chart.currentIndex = targetIndex;
                        }
                    }
                }
            }
            Component.onCompleted: {
                var length = airdataController.hourlyHistoryList.length;
                for (var i = 0; i < length; ++i) {
                    if (!qmlUtils.isErrorData(airdataController.hourlyHistoryList[i].value)) {
                        if (Number(airdataController.hourlyHistoryList[i].value) > chart.maxValue) {
                            chart.maxValue = Number(airdataController.hourlyHistoryList[i].value);
                        }
                        if (Number(airdataController.hourlyHistoryList[i].value) < chart.minValue) {
                            chart.minValue = Number(airdataController.hourlyHistoryList[i].value);
                        }
                    }
                }
                chart.positionViewAtEnd();
                chart.isInit = true;
                console.log("Hourly Chart: " + chart.contentX + " " + chart.originX + " " + chart.contentWidth)
            }
        }
    }
}
