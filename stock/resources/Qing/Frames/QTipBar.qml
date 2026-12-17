import QtQuick 2.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Styles 1.0

Item {
    id:tipItem
    implicitWidth: Styles.windowWidth
    implicitHeight: 80
    property alias text: tipText.text
    signal exited()
    signal confirmed()

    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 20
        anchors.rightMargin: 20
        Rectangle {
            Layout.preferredWidth: 80
            Layout.fillHeight: true
            color: "white"
            opacity: 0.95
            radius: 24
            Image {
                source: "qrc:/common/cancel_normal.png"
                anchors.centerIn: parent
            }
            MouseArea {
                anchors.fill: parent
                onClicked: {
                    signal_cancel()
                }
                onPressed: parent.opacity = 0.7
                onReleased: parent.opacity = 0.95
                onCanceled: parent.opacity = 0.95
            }
        }
        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true
            color: "white"
            opacity: 0.95
            radius: 24
            QText {
                id: tipText
                anchors.centerIn: parent
                wrapMode: Text.WordWrap
                color: "#10102a"
                horizontalAlignment: Text.AlignHCenter
            }
            Image {
                source: "qrc:/common/enter_black.png"
                anchors {
                    verticalCenter: parent.verticalCenter
                    right: parent.right
                    rightMargin: 30
                }
            }
            MouseArea{
                anchors.fill: parent
                onClicked: {
                    signal_cancel()
                }
                onPressed: parent.opacity = 0.7
                onReleased: parent.opacity = 0.95
                onCanceled: parent.opacity = 0.95
            }
        }
    }
}
