import QtQuick 2.9
import QtQuick.Controls 2.2
import QtQuick.Controls.Styles 1.4

Slider {
    id: control
    signal released()
    property bool isReleased: true
    implicitWidth: 400
    implicitHeight: 80
    background: Rectangle {
        id: rect1
        anchors.verticalCenter: parent.verticalCenter
        width: control.availableWidth
        height: 8
        radius: 4
        color: "#1a8b6fe6"
        Rectangle {
            id: rect2
            width: control.visualPosition * rect1.width
            height: rect1.height
            color: "white"
            radius: 4
        }
    }
    handle: Image {
        id: slider
        x: control.visualPosition * (control.availableWidth /*- implicitWidth*/) -32
        anchors.verticalCenter: control.verticalCenter
        width: 64
        height: 64
        source: "qrc:/controls/slider/slider.png"
        visible: control.enabled
        MouseArea {
            id: mouseArea
            anchors.centerIn: parent
            width: 80
            height: 80
            drag.target: slider;
            drag.axis: Drag.XAxis;
            drag.minimumX: -32;
            drag.maximumX: control.width -32;
            onMouseXChanged: control.value = (slider.x + 32)/control.width
            onPressed: {
                control.isReleased = false;
            }
            onReleased: {
                control.isReleased = true;
                control.released()
            }
            onCanceled: {
                control.isReleased = true;
                control.released()
            }
        }
    }
}
