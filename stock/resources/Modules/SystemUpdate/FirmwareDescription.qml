import QtQuick 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0

QChildPage {
    id: control
    signal buttonClicked()
    signal gotoCheckUpdate()
    StateIcon {
        id: stateIcon
        anchors.top: parent.top
        anchors.topMargin: 100
        anchors.horizontalCenter: parent.horizontalCenter
        running: false
    }
    Item {
        anchors.top: parent.top
        anchors.topMargin: 40
        anchors.bottom: button.top
        anchors.bottomMargin: 90
        anchors.left: parent.left
        anchors.leftMargin: 60
        anchors.right: parent.right
        anchors.rightMargin: 60
        Rectangle {
            anchors.fill: parent
            color: "white"
            radius: 24
        }
        Item {
            anchors.fill: parent
            anchors.margins: 60
            ColumnLayout {
                anchors.fill: parent
                QText {
                    color: "#000000"
                    text: qsTr("What's new")
                }
                QFlickable {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    scrollBarColor: "#000000"
                    TextArea.flickable: TextArea {
                        color: "#000000"
                        opacity: 0.6
                        text: updateController.newFirmware.description
                        font.pixelSize: 26
                        wrapMode: TextArea.Wrap
                        readOnly: true
                    }
                }
            }
        }
    }
    QButton {
        id: button
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 30
        anchors.horizontalCenter: parent.horizontalCenter
        text: updateController.isNeedUpgrade ? qsTr("Update Now") : qsTr("Check for Updates")
        onClicked: control.buttonClicked()
    }
}
