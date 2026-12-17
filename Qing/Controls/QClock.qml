import QtQuick 2.0

Item {
    id: control
    property int hours: 0
    property int minutes: 0
    property int seconds: 0
    default property alias contentItem: container.children
    implicitWidth: 720
    implicitHeight: 720
    Rectangle {
        anchors.fill: parent
        color: "#0E0E0E"
    }
    Image {
        id: background
        anchors.fill: parent
        source: "qrc:/screensaver/analogclock/clock_dial.png"
    }
    Item {
        id: container
        anchors.fill: parent
    }
    Image {
        anchors.centerIn: parent
        source: "qrc:/screensaver/analogclock/hour_hand.png"
        transform: Rotation {
            id: hourRotation
            origin.x: control.width/2; origin.y: control.height/2;
            angle: (control.hours * 30) + (control.minutes * 0.5)
            Behavior on angle {
//                SpringAnimation { spring: 2; damping: 0.2; modulus: 360 }
                RotationAnimation { duration: 100; easing.type: Easing.InExpo; direction: RotationAnimation.Clockwise}
            }
        }
    }

    Image {
        anchors.centerIn: parent
        source: "qrc:/screensaver/analogclock/minute_hand.png"
        transform: Rotation {
            id: minuteRotation
            origin.x: control.width/2; origin.y: control.height/2;
            angle: control.minutes * 6
            Behavior on angle {
//                SpringAnimation { spring: 2; damping: 0.2; modulus: 360 }
                RotationAnimation { duration: 100; easing.type: Easing.InExpo; direction: RotationAnimation.Clockwise}
            }
        }
    }

    Image {
        anchors.centerIn: parent
        source: "qrc:/screensaver/analogclock/second_hand.png"
        transform: Rotation {
            id: secondRotation
            origin.x: control.width/2; origin.y: control.height/2;
            angle: control.seconds * 6
            Behavior on angle {
//                SpringAnimation { spring: 2; damping: 0.2; modulus: 360 }
                RotationAnimation { duration: 100; easing.type: Easing.InExpo; direction: RotationAnimation.Clockwise}
            }
        }
    }
}
