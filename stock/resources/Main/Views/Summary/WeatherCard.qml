import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QCard {
    id: control
    property var value
    implicitWidth: 146
    implicitHeight: 116
    isAbnormal: !locationController.weatherData.isValid
    normal: Image {
        anchors.centerIn: parent
        height: 88
        width: 88
        fillMode: Image.PreserveAspectFit
        source: {
            if (!control.isAbnormal) {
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
        font.pixelSize: 100
        text: "- -"
        font.weight: Font.Light
    }
    onClicked: openPage("qrc:/Forecast/Weather/WeatherPage.qml")
}
