import QtQuick 2.0
import QtQuick.Layouts 1.0
import Qing.Controls 1.0
import Qing.Frames 1.0

QCard {
    id: control
    implicitWidth: 146
    implicitHeight: 116
    isAbnormal: locationController.cityName === "" ? true: false
    normal: Item {
        anchors.fill: parent
        ColumnLayout {
            anchors.fill: parent
            QCard {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Layout.alignment: Qt.AlignHCenter | Qt.AlignTop
                isAbnormal: locationController.cityName === "" ? true: false
                normal: QText {
                    width: 240
                    anchors.centerIn: parent
                    verticalAlignment: Qt.AlignVCenter
                    horizontalAlignment: Qt.AlignHCenter
                    font.pixelSize: 30
                    elide: Text.ElideRight
                    text: locationController.cityName
                }
                abnormal: QText {
                    anchors.centerIn: parent
                    verticalAlignment: Qt.AlignVCenter
                    horizontalAlignment: Qt.AlignHCenter
                    font.pixelSize: 30
                    text: "- -"
                    font.weight: Font.Light
                }
            }
            QCard {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Layout.alignment: Qt.AlignHCenter | Qt.AlignBottom
                isAbnormal: !locationController.weatherData.isValid
                opacity: 0.5
                normal: QText {
                    anchors.centerIn: parent
                    verticalAlignment: Qt.AlignVCenter
                    horizontalAlignment: Qt.AlignHCenter
                    font.pixelSize: 30
//                    font.weight: Font.Light
                    text: locationController.weatherData.minimumTemperature + "°" + " / " + locationController.weatherData.maximumTemperature + "°"
                }
                abnormal: QText {
                    anchors.centerIn: parent
                    verticalAlignment: Qt.AlignVCenter
                    horizontalAlignment: Qt.AlignHCenter
                    font.pixelSize: 30
                    text: "- -/- -"
                    font.weight: Font.Light
                }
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
