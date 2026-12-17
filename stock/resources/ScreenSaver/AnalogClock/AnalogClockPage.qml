import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Snow 1.0
import Qing.Eggs 1.0
import Qing.Frames 1.0
import QtQuick.Layouts 1.3

QClock {
    id: control
    hours: datetimeManager.datetimeData.getHour()
    minutes: datetimeManager.datetimeData.getMinute()
    seconds: datetimeManager.datetimeData.getSecond()
    contentItem: Item {
        anchors.fill: parent
        Column {
            anchors.fill: parent
            anchors.topMargin: 140
            anchors.bottomMargin: 140
            spacing: 140
            SmallDial1 {
                anchors.horizontalCenter: parent.horizontalCenter
                width: 150
                height: 150
                name: airdataController.airPM25.name
                value: airdataController.airPM25.valueString
                color: airdataController.airPM25.evalutionColor
            }
            SmallDial2 {
                anchors.horizontalCenter: parent.horizontalCenter
                width: 150
                height: 150
                topValue: airdataController.airTEMP.valueString + "°"
                topColor: airdataController.airTEMP.evalutionColor
                bottomValue: airdataController.airHUMI.valueString + "%"
                bottomColor: airdataController.airHUMI.evalutionColor
            }
        }
        Row {
            anchors.fill: parent
            anchors.leftMargin: 140
            anchors.rightMargin: 140
            spacing: 140
            SmallDial1 {
                anchors.verticalCenter: parent.verticalCenter
                width: 150
                height: 150
                name: airdataController.airTVOC.name
//                value: airdataController.airTVOC.valueString
                value: airdataController.airTVOC.state === AirState.InitializingState ? qsTr("Initializing") : airdataController.airTVOC.valueString
                fontSize: airdataController.airTVOC.state === AirState.InitializingState ? (global.language === Global.LANG_US ? 23 : 22) : 30
                color: airdataController.airTVOC.evalutionColor
            }
            SmallDial1 {
                anchors.verticalCenter: parent.verticalCenter
                width: 150
                height: 150
                name: airdataController.airCO2.name
//                value: airdataController.airCO2.valueString
                value: airdataController.airCO2.state === AirState.InitializingState ? qsTr("Initializing") : airdataController.airCO2.valueString
                fontSize: airdataController.airCO2.state === AirState.InitializingState ? (global.language === Global.LANG_US ? 23 : 22) : 30
                color: airdataController.airCO2.evalutionColor
            }
        }

        /* 左上角天气 */
        QCard {
            id: weather
            anchors.left: parent.left
            anchors.leftMargin: 25
            anchors.top: parent.top
            anchors.topMargin: 25
            width: 120
            height: 120
            visible: locationController.weatherData.isValid
            isAbnormal: !locationController.weatherData.isValid
            normal: Image {
                anchors.centerIn: parent
                height: 88
                width: 88
                fillMode: Image.PreserveAspectFit
                source: {
                    if (!weather.isAbnormal) {
                        return "qrc:/main/weather/" + locationController.weatherData.skycon.toLowerCase() + ".png";
                    } else {
                        return "qrc:/main/weather/clear_day.png";
                    }
                }
            }
            abnormal: QText {
                anchors.centerIn: parent
                verticalAlignment: Qt.AlignVCenter
                horizontalAlignment: Qt.AlignHCenter
                font.pixelSize: 48
                text: "- -"
                font.weight: Font.Light
            }
        }

        /* 右上角室外温度 */
        QCard {
            id: temperature
            anchors.right: parent.right
            anchors.rightMargin: 25
            anchors.top: parent.top
            anchors.topMargin: 25
            width: 120
            height: 120
            visible: locationController.weatherData.isValid
            isAbnormal: !locationController.weatherData.isValid
            normal: QText {
                anchors.centerIn: parent
                font.pixelSize: 48
                text: locationController.weatherData.temperature + "°"
            }
            abnormal: QText {
                anchors.centerIn: parent
                verticalAlignment: Qt.AlignVCenter
                horizontalAlignment: Qt.AlignHCenter
                font.pixelSize: 48
                text: "- -"
                font.weight: Font.Light
            }
        }

        /* 左下角室外空气质量 */
        SmallDial1 {
            id: aqi
            anchors.left: parent.left
            anchors.leftMargin: 25
            anchors.bottom: parent.bottom
            anchors.bottomMargin: 25
            scaleNum: 24
            range: -1
            width: 120
            height: 120
            name: "AQI"
            visible: locationController.weatherData.isValid
            value: locationController.weatherData.isValid ? locationController.weatherData.aqi: "- -"
            color: locationController.weatherData.aqiColor
        }

        /* 右下角日期 */
        Item {
            id: date
            anchors.right: parent.right
            anchors.rightMargin: 25
            anchors.bottom: parent.bottom
            anchors.bottomMargin: 25
            width: 120
            height: 120
            Image {
                anchors.fill: parent
                source: "qrc:/screensaver/analogclock/date_background.png"
            }
            Column {
                anchors.centerIn: parent
                spacing: 20
                QText {
                    anchors.horizontalCenter: parent.horizontalCenter
                    font.pixelSize: 24
                    opacity: 0.5
                    text: datetimeManager.datetimeData.weekString
                }
                QText {
                    anchors.horizontalCenter: parent.horizontalCenter
                    font.pixelSize: 30
                    text: datetimeManager.datetimeData.dayString
                }
            }
        }
        Timer {
            interval: 100
            repeat: true
            running: true
            triggeredOnStart: true
            onTriggered: {
                control.hours = datetimeManager.datetimeData.getHour()
                control.minutes = datetimeManager.datetimeData.getMinute()
                control.seconds = datetimeManager.datetimeData.getSecond()
            }
        }
    }
}
