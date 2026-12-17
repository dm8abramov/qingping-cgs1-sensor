import QtQuick 2.0
import QtQuick.Controls 2.0

TextArea {
    id: control
    color: "white"
    implicitWidth: 720
    implicitHeight: 720
    font.pixelSize: 30
    wrapMode: TextArea.WordWrap
    readOnly: true
    horizontalAlignment: Text.AlignLeft
    verticalAlignment: Text.AlignVCenter
    focusReason: Qt.MouseFocusReason
    textFormat: TextArea.AutoText
    padding: 0
    clip: true
    font.weight: Font.Light
    background: Rectangle {
        anchors.fill: parent
        color: "transparent"
    }
}
