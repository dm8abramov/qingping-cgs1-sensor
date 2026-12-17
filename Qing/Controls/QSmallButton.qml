import QtQuick 2.0
import QtQuick.Controls 2.0

Button {
    id: control
    implicitWidth: 120
    implicitHeight: 60
    background: Rectangle {
        anchors.fill: parent
        radius: 30
        color: "#1AFFFFFF"
    }
    contentItem: QText {
        anchors.centerIn: parent
        text: control.text
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
    }
    onPressed: opacity = 0.5
    onReleased: opacity = 1.0
    onCanceled: opacity = 1.0
}
