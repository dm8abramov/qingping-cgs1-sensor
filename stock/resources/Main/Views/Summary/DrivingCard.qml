import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    id: control
    enabled: false
    implicitWidth: 146
    implicitHeight: 116
//    visible: locationController.weatherData.noDriving.length === 0 ? false : true
    visible: locationController.weatherData.hasDriving
    ColumnLayout {
        anchors.fill: parent
        spacing: 10
        QText {
            Layout.alignment: Qt.AlignHCenter
            Layout.fillWidth: true
            Layout.preferredHeight: 30
            verticalAlignment: Qt.AlignVCenter
            horizontalAlignment: Qt.AlignHCenter
            text: qsTr("No-Driving")
            opacity: 0.5
            font.pixelSize: 30
        }
        QCard {
            id: card
            Layout.alignment: Qt.AlignHCenter
            Layout.preferredHeight: 60
//            isAbnormal: !locationController.weatherData.isValid
            isAbnormal: locationController.weatherData.noDriving.length === 0 ? true : false
            normal: QNumber {
                anchors.centerIn: parent
                text: locationController.weatherData.noDriving == "None" ? qsTr("None") : locationController.weatherData.noDriving
                font.pixelSize: locationController.weatherData.noDriving == "None" ? 50 : 60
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
            opacity: 0
        }
    }
}


