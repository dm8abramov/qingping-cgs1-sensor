import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    id: control
    property var value
    implicitWidth: 146
    implicitHeight: 116
    ColumnLayout {
        anchors.fill: parent
        spacing: 10
        QText {
            Layout.alignment: Qt.AlignHCenter
            Layout.fillWidth: true
            Layout.preferredHeight: 30
            verticalAlignment: Qt.AlignVCenter
            horizontalAlignment: Qt.AlignHCenter
            text: qsTr("AQI")
            opacity: 0.5
            font.pixelSize: 30
        }
        QCard {
            id: card
            Layout.alignment: Qt.AlignHCenter
            Layout.preferredHeight: 60
            isAbnormal: !locationController.weatherData.isValid
            normal: QNumber {
                anchors.centerIn: parent
                text: locationController.weatherData.aqi
                font.pixelSize: 60
            }
            abnormal: QText {
                anchors.centerIn: parent
                verticalAlignment: Qt.AlignVCenter
                horizontalAlignment: Qt.AlignHCenter
                font.pixelSize: 60
                text: "- -"
                font.weight: Font.Light
            }
        }
        QLevelLine {
            Layout.fillWidth: true
            Layout.preferredHeight: 6
            color: locationController.weatherData.aqiColor
        }
    }
    MouseArea {
        anchors.fill: parent
        onClicked: openPage("qrc:/Forecast/AQI/AQIPage.qml")
    }
}

