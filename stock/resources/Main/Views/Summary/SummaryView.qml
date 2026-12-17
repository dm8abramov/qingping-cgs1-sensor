import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    ColumnLayout {
        anchors.fill: parent
        anchors.topMargin: 110
        anchors.bottomMargin: 70
        anchors.leftMargin: 83
        anchors.rightMargin: 83
        spacing: 29
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 30
            QText {
                id:date
                anchors.centerIn: parent
//                font.weight: Font.Light
                text: datetimeManager.datetimeData.dateStringFormat1
                opacity: 0.5
            }
        }
        Item {
            id: time
            Layout.alignment: Qt.AlignHCenter
            Layout.fillWidth: true
            Layout.preferredHeight: 150
            QNumber {
                id:timeText
                anchors.centerIn: parent
                font.pixelSize: 200
                text: datetimeManager.datetimeData.timeStringFormat1
            }
            QText {
                id: amp
                text: datetimeManager.datetimeData.apString
                anchors.left: timeText.right
                anchors.top: timeText.top
                anchors.leftMargin: 14
                anchors.topMargin: 30
                font.weight: Font.Light
                opacity: 0.5
                visible: !global.is24HModel
            }
        }
        QSpacer {}
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 82
            RowLayout {
                anchors.fill: parent
                spacing: 58
                WeatherCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
                LocationCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
                TempertureCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
            }
        }
        QSpacer {}
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 116
            RowLayout {
                anchors.fill: parent
                spacing: 58
                AqiCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
                QCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                    visible: !drivingCard.visible
                }
                UvCard {
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
                DrivingCard {
                    id: drivingCard
                    Layout.preferredWidth: 146
                    Layout.fillHeight: true
                }
            }
        }
    }
    function restore() {
    }
}
