import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Snow 1.0
import QtQuick.Layouts 1.3

Rectangle {
    color: "#1A1A1A"
    ColumnLayout {
        anchors.fill: parent
        anchors.margins: 30
        spacing: 30
        RowLayout {
            Layout.fillWidth: true
            Layout.preferredHeight: 145
//            spacing: 66
            QFlipable {
                id: weather
                Layout.preferredWidth: 145
                Layout.fillHeight: true
                axisSource: "qrc:/screensaver/flip/small/axis.png"
                upSource: "qrc:/screensaver/flip/small/background_up.png"
                downSource: "qrc:/screensaver/flip/small/background_down.png"
                contentSource: "qrc:/screensaver/flip/small/background_content.png"
                delegate: WeatherDelegate {}
                model: "qrc:/screensaver/weather/" + locationController.weatherData.skycon.toLowerCase() + ".png";
            }
            QSpacer {}
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: locationController.cityName
                value: locationController.weatherData.temperature + (locationController.weatherData.temperature !== "--" ? "°": "")
                color: locationController.weatherData.temperatureColor
            }
            QSpacer {}
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: "AQI"
                value: locationController.weatherData.aqi
                color: locationController.weatherData.aqiColor
            }
            QSpacer {}
            QFlipable {
                id: date
                Layout.preferredWidth: 145
                Layout.fillHeight: true
                axisSource: "qrc:/screensaver/flip/small/axis.png"
                upSource: "qrc:/screensaver/flip/small/background_up.png"
                downSource: "qrc:/screensaver/flip/small/background_down.png"
                contentSource: "qrc:/screensaver/flip/small/background_content.png"
                delegate: DateDelegate {}
                model: [datetimeManager.datetimeData.weekString, datetimeManager.datetimeData.dayString]
            }
        }
        RowLayout {
            Layout.fillWidth: true
            Layout.preferredHeight: 310
            spacing: 20
            QFlipable {
                id: hour
                Layout.preferredWidth: 320
                Layout.fillHeight: true
                delegate: TimeDelegate {}
                model: datetimeManager.datetimeData.hourString
            }
            QFlipable {
                id: minute
                Layout.preferredWidth: 320
                Layout.fillHeight: true
                delegate: TimeDelegate {}
                model: datetimeManager.datetimeData.minuteString
            }
        }
        RowLayout {
            Layout.preferredHeight: 145
            Layout.preferredWidth: 660
            spacing: 40
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: airdataController.airPM25.name
                value: airdataController.airPM25.valueString
                color: airdataController.airPM25.evalutionColor
            }
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: airdataController.airTVOC.name
//                value: airdataController.airTVOC.valueString
                value: airdataController.airTVOC.state === AirState.InitializingState ? qsTr("Initializing") : airdataController.airTVOC.valueString
                fontSize: airdataController.airTVOC.state === AirState.InitializingState ? (global.language === Global.LANG_US ? 23 : 30) : 48
                color: airdataController.airTVOC.evalutionColor
            }
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: airdataController.airCO2.name
//                value: airdataController.airCO2.valueString
                value: airdataController.airCO2.state === AirState.InitializingState ? qsTr("Initializing") : airdataController.airCO2.valueString
                fontSize: airdataController.airCO2.state === AirState.InitializingState ? (global.language === Global.LANG_US ? 23 : 30) : 48
                color: airdataController.airCO2.evalutionColor
            }
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: airdataController.airTEMP.name
                value: airdataController.airTEMP.valueString
                color: airdataController.airTEMP.evalutionColor
            }
            SmallNumber {
                Layout.preferredWidth: 100
                Layout.fillHeight: true
                name: airdataController.airHUMI.name
                value: airdataController.airHUMI.valueString
                color: airdataController.airHUMI.evalutionColor
            }
        }
    }
}
