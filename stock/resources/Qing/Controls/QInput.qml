import QtQuick 2.9
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3

TextField {
    id: control
    implicitWidth: 400
    implicitHeight: 80
    placeholderText: "Content"
    font.pixelSize: 30
    color: "white"
    selectByMouse: false
    activeFocusOnPress: false
    verticalAlignment: Text.AlignVCenter
    horizontalAlignment: Text.AlignHCenter
    passwordCharacter: "*"
    font.letterSpacing: 1
    cursorVisible: true
    readOnly: true
    clip: true
    background: Rectangle {
        anchors.fill: parent
        color: "transparent"
    }
    cursorDelegate: Item {
        anchors.verticalCenter: parent.verticalCenter
        width: 2
        height: 38
        visible: control.cursorVisible
        Rectangle {
            anchors.fill: parent
            radius: 1
            color: "#CC314efd"
            opacity: 1.0
            Timer {
                interval: 600
                repeat: true
                running: true
                onTriggered: {
                    if (opacity == 1.0) {
                        opacity = 0;
                    } else {
                        opacity = 1.0;
                    }
                }
            }
            Behavior on opacity {
                NumberAnimation { duration: 600; easing.type: Easing.InOutQuad }
            }
        }
    }
}
