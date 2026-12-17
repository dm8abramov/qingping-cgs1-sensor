import QtQuick 2.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.0
import QtQuick.Controls 2.0
import Qing.Charts 1.0
/* 按照天为单位的历史数据视图 */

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
                    text: chart.dateString
                }
                Item {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredHeight: 65
                    Layout.fillWidth: true
                    Row {
                        anchors.centerIn: parent
                        spacing: 26
                        QNumber {
                            horizontalAlignment: Text.AlignHCenter
                            font.pixelSize: 60
                            text: qmlUtils.isErrorData(chart.maxValueString) ? "--" : chart.maxValueString
                            color: chart.maxValueColor
                        }
                        Rectangle {
                            width: 2
                            height: 36
                            color: "white"
                            opacity: 0.5
                            anchors.verticalCenter: parent.verticalCenter
                        }
                        QNumber {
                            horizontalAlignment: Text.AlignHCenter
                            font.pixelSize: 60
                            text: qmlUtils.isErrorData(chart.minValueString) ? "--" : chart.minValueString
                            color: chart.minValueColor
                        }
                    }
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
        QDailyChart {
            id: chart
            property int oldContentX: 3030
            property bool isDraging: false
            property int step: 40
            property bool isInit: false
            Layout.fillWidth: true
            Layout.fillHeight: true
            leftOffset: 30
            rightOffset: 30
            itemShowLabel: false
            checkabled: true
            lastTime: qsTr("Today")
            model: airdataController.dailyHistoryList
            currentIndex: chart.count - 1
            onDragStarted: isDraging = true
            onDragEnded: isDraging = false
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
                        if (contentX > 3030) {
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
                            if (num >= 2) {
                                num = 1;
                            }
                            if (num <= -2) {
                                num = -1;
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
                var length = airdataController.dailyHistoryList.length;
                for (var i = 0; i < length; ++i) {
                    if (!qmlUtils.isErrorData(airdataController.dailyHistoryList[i].maxValue) && !qmlUtils.isErrorData(airdataController.dailyHistoryList[i].minValue)) {
                        if (Number(airdataController.dailyHistoryList[i].maxValue) > chart.maxValue) {
                            chart.maxValue = Number(airdataController.dailyHistoryList[i].maxValue);
                        }
                        if (Number(airdataController.dailyHistoryList[i].minValue) < chart.minValue) {
                            chart.minValue = Number(airdataController.dailyHistoryList[i].minValue);
                        }
                    }
                }
                chart.positionViewAtEnd();
                chart.isInit = true;
            }
        }
    }
}
