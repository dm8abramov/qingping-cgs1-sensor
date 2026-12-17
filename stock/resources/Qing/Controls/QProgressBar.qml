import QtQuick 2.0
import QtQuick.Controls 2.0

ProgressBar {
    id: control
    implicitWidth: 600
    implicitHeight: 7
    background: Rectangle {   //背景项
        implicitWidth: control.width
        implicitHeight: control.height
        color: "#80FFFFFF"
        radius: 3.5
    }
    contentItem: Item {   //内容项
        Rectangle {
            width: control.visualPosition * control.width
            height: control.height
            radius: 3.5
            color: "white"
        }
    }
}
