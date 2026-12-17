import QtQuick 2.0
import QtQuick.Controls 2.0

Button {
    id: control
    property real fontSize: 30
    property alias backgroundColor: background.color
    implicitWidth: 62
    implicitHeight: 80
    focus: false
    background: Rectangle {
        id: background
        anchors.fill: parent
        radius: 6
        color: "#1affffff"
    }
    onPressed: background.opacity = 0.3
    onReleased: background.opacity = 1.0
    onCanceled: background.opacity = 1.0
}
