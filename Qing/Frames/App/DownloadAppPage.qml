import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QChildPage {
    id: control
    property string appUrl
    property string appDescription
    property bool isNeedAppQRCode: false
    ColumnLayout {
        anchors.fill: parent
        anchors.leftMargin: 60
        anchors.rightMargin: 60
        anchors.bottomMargin: 30
        spacing: 50
        QText {
            Layout.fillWidth: true
            Layout.fillHeight: true
            horizontalAlignment: Text.AlignLeft
            verticalAlignment: Text.AlignVCenter
            wrapMode: Text.WrapAtWordBoundaryOrAnywhere
            text: control.appDescription
        }
        Rectangle {
            Layout.alignment: Qt.AlignHCenter
            Layout.preferredWidth: 186
            Layout.preferredHeight: 186
            clip: true
            color: "white"
            radius: 3
            StackLayout {
                anchors.centerIn: parent
                width: 180
                height: 180
                currentIndex: control.isNeedAppQRCode ? 1 : 0
                Image {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    source: control.appUrl
                    smooth: true
                }
                Item {
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    Rectangle {
                        anchors.centerIn: parent
                        width: 310
                        height: 310
                        color: "white"
                        radius: 5
                        scale: 180/310
                        QQRCode {
                            anchors.fill: parent
                            anchors.margins: 5
                            value: control.appUrl
                        }
                    }
                }
            }
        }
        QButton {
            Layout.fillWidth: true
            Layout.preferredHeight: 80
            text: qsTr("Installed, Connect Now")
            onClicked: control.exited()
        }
    }
}
