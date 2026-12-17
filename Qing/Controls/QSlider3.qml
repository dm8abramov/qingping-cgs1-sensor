import QtQuick 2.9
import QtQuick.Controls 2.2
import QtQuick.Controls.Styles 1.4
import QtGraphicalEffects 1.0

Slider {
    id: control
    signal released()
    property color handleGlowColor: "#00E5FF"
    implicitWidth: 400
    implicitHeight: 80
    leftPadding: 40
    rightPadding: 40
    background: Rectangle {
        anchors.verticalCenter: parent.verticalCenter
        x: control.leftPadding
        width: control.availableWidth
        height: 8
        radius: 4
        color: "#1a8b6fe6"
        Rectangle {
            width: control.visualPosition * parent.width
            height: parent.height
            color: "white"
            radius: 4
        }
    }
    handle: Item {
        id: handle
        x: control.leftPadding + control.visualPosition * (control.availableWidth - width)
        anchors.verticalCenter: control.verticalCenter
        width: 40
        height: 40
        visible: control.enabled
        Rectangle {
            id: light
            anchors.centerIn: parent
            width: 40
            height: 40
            radius: 20
            color: "white"
            visible: false
        }
        Glow {
            anchors.fill: light
            radius: 30
            spread: 0.2
            samples: 60
            color: Qt.rgba(control.handleGlowColor.r, control.handleGlowColor.g, control.handleGlowColor.b, 0.3)
            source: light
            smooth: true
            cached: true
        }
        MouseArea {
            id: mouseArea
            anchors.centerIn: parent
            width: 80
            height: 80
            drag.target: handle
            drag.axis: Drag.XAxis
            drag.minimumX: control.leftPadding
            drag.maximumX: control.leftPadding + control.availableWidth - handle.width
            onMouseXChanged: {
                control.value = valueAt((handle.x - control.leftPadding)/(control.availableWidth - handle.width))
            }
            onReleased: control.released()
        }
    }
}
