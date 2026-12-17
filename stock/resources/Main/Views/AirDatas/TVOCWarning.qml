import QtQuick 2.0
import QtQuick.Controls 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0

Item {
    id: control
    signal closed()
    implicitWidth: 588
    implicitHeight: 600
    Rectangle {
        anchors.fill: parent
        color: "white"
        opacity: 0.95
        radius: 24
    }
    QText {
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top: parent.top
        anchors.topMargin: 88
        color: "#10102a"
        font.pixelSize: 30
        wrapMode: Text.WordWrap
        width: 480
        horizontalAlignment: Text.AlignHCenter
        text: qsTr("The tVOC sensor is initializing, please connect to power.")
        font.weight: Font.Light
    }
    Button {
        id: confirmButton
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.bottom: parent.bottom
        anchors.bottomMargin: 30
        height: 80
        width: 540
        text: qsTr("OK")
        contentItem: Item {
            anchors.fill: parent
            QText {
                anchors.centerIn: parent
                font.pixelSize: 30
                text: confirmButton.text
                opacity: enabled ? 1.0 : 0.3
                elide: Text.ElideRight
                font.weight: Font.Light
            }
        }
        background: Rectangle {
            anchors.fill: parent
            opacity: enabled ? 1 : 0.5
            radius: 18
            color: "#10102a"
        }
        onPressed: opacity = 0.5
        onReleased: opacity = 1.0
        onCanceled: opacity = 1.0
        onClicked: control.closed()
    }
}
