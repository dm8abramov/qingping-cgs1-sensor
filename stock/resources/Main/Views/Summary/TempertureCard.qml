import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0

QCard {
    id: control
    isAbnormal: !locationController.weatherData.isValid
    implicitWidth: 146
    implicitHeight: 116
    normal: QNumber {
        anchors.centerIn: parent
        font.pixelSize: 100
        text: locationController.weatherData.temperature + "°"
    }
    abnormal: QText {
        anchors.centerIn: parent
        verticalAlignment: Qt.AlignVCenter
        horizontalAlignment: Qt.AlignHCenter
        font.pixelSize: 100
        text: "- -"
        font.weight: Font.Light
    }
    onClicked: openPage("qrc:/Forecast/Weather/WeatherPage.qml")
}
