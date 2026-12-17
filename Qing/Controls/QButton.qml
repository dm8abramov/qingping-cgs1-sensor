import QtQuick 2.0
import QtQuick.Controls 2.2

Button {
    id: control
    property alias radius: background.radius
    property bool isCenter: true

    implicitHeight: 80
    implicitWidth: 600
    text: "Button"



    contentItem: Item {
        anchors.fill: parent
        QText {
            id: buttonTextId
            anchors.centerIn: isCenter ? parent : undefined
           anchors {
               left: isCenter ? undefined : parent.left
               leftMargin: isCenter ? undefined : 30
               verticalCenter: isCenter ? undefined : parent.verticalCenter
           }
            text: control.text
            opacity: enabled ? 1.0 : 0.3
            elide: Text.ElideRight
        }
    }
    background: Rectangle {
        id: background
        anchors.fill: parent
        opacity: enabled ? 1 : 0.3
        radius: control.height/2
        color: "#1Affffff"
    }
    onPressed: background.opacity = 0.3
    onReleased: background.opacity = 1.0
    onCanceled: background.opacity = 1.0
}
