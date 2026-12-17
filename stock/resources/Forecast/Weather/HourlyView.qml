import QtQuick 2.5
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.0
import Qing.Snow 1.0

Item {
    implicitWidth: 720
    implicitHeight: 340
    ListView {
        id: listView
        anchors.fill: parent
        orientation: ListView.Horizontal
        spacing: 0
        displayMarginBeginning: 28800
        displayMarginEnd: 28800
        model: locationController.weatherFHList
        header: Item {
            width: 29
            height: parent.width
        }
        footer: Item {
            width: 29
            height: parent.width
        }
        delegate: Item {
            id: delegateItem
            implicitHeight: listView.height
            implicitWidth: 124
            ColumnLayout {
                anchors.fill: parent
                QText {
                    font.pixelSize: 30
                    Layout.alignment: Qt.AlignHCenter
                    text: modelData.temperature + "°"
                }
                QSpacer {}
                Image {
                    Layout.alignment: Qt.AlignHCenter
                    source: "qrc:/main/weather/" + modelData.skycon.toLowerCase() + ".png";
                }
                QSpacer {}
                QText {
                    font.pixelSize: 30
                    opacity: 0.5
                    Layout.alignment: Qt.AlignHCenter
                    text: model.index === 0 ? qsTr("Now") : modelData.timeString
                }
            }
        }
    }
    Component.onCompleted: {
        listView.positionViewAtBeginning()
        listView.currentIndex = 0;
    }
}

