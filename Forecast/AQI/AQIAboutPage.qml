import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: qsTr("AQI")
    valueString: locationController.weatherData.aqi
    valueColor: locationController.weatherData.aqiColor
    unitString: airdataController.airAQI.unitString
    evalutionDataList: airdataController.airAQI.evalutionDataList
    evalutionValueList: airdataController.airAQI.evalutionValueList
    standardVisable: true
    description: qsTr("AQI description")
}
