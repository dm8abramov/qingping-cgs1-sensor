import QtQuick 2.0
import Qing.Controls 1.0

Key {
    id: control
    property bool isUpper: false
    fontSize: 36
    implicitWidth: 62
    implicitHeight: 80
    contentItem: Item {
        anchors.fill: parent
        QText {
            text: control.text
            opacity: !enlarge.opacity
            font.pixelSize: control.fontSize
            anchors {
                horizontalCenter: parent.horizontalCenter
                verticalCenter: parent.verticalCenter
                verticalCenterOffset: needOffset(control.text) ?  -4 : 0
            }
        }
    }
    Image {
        id: enlarge
        anchors.bottom: parent.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.horizontalCenterOffset: isLeft(control.text) ? 15 : isRight(control.text) ? -15 : 0
        opacity: 0
        source: {
            if (isLeft(control.text)) {
                "qrc:/controls/keyboard/enlarge_left.png"
            } else if (isRight(control.text)) {
                "qrc:/controls/keyboard/enlarge_right.png"
            } else {
                "qrc:/controls/keyboard/enlarge_mid.png"
            }
        }
        Item {
            width: parent.width
            height: 112
            anchors {
                top: parent.top
                left: parent.left
            }
            QText {
                text: control.text
                anchors {
                    horizontalCenter: parent.horizontalCenter
                    verticalCenter: parent.verticalCenter
                    verticalCenterOffset: needOffset(control.text) ?  -15 : 0
                }
                font.pixelSize: 72
            }
        }
    }
    onPressed: enlarge.opacity = 1
    onReleased: enlarge.opacity = 0
    onCanceled: enlarge.opacity = 0
    function needOffset(str) {
        if (str === "y" || str === "g"  || str === "q" || str === "p") {
            return true;
        } else {
            return false;
        }
    }
    function isLeft(str) {
        if (str.toLowerCase() === "1" || str.toLowerCase() === "q") {
            return true;
        } else {
            return false;
        }
    }
    function isRight(str) {
        if (str.toLowerCase() === "0" || str.toLowerCase() === "p") {
            return true;
        } else {
            return false;
        }
    }
    onClicked: enter(control.text)
    onIsUpperChanged: {
        if (control.isUpper) {
            control.text = control.text.toUpperCase()
        } else {
            control.text = control.text.toLowerCase()
        }
    }
}
