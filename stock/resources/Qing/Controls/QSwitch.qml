import QtQuick 2.0
import QtQuick.Controls 2.0
/*
  自定义开关样式
*/
Switch {
    id: control
    property color checkedColor: "#314efd"
    property color sliderColor: "#ffffff"
    property color defaultColor: "#4d8b6fe6"
    implicitWidth: 108
    implicitHeight: 60
    indicator: Rectangle {
        width: control.width
        height: control.height
        radius: height / 2
        color: control.checked ? checkedColor : defaultColor
        Rectangle {
            x: control.checked ? parent.width - width - 6 : 6
            width: parent.height - 12
            height: width
            radius: width / 2
            anchors.verticalCenter: parent.verticalCenter
            color: "white"
            Behavior on x {
                NumberAnimation { easing.type: Easing.InOutQuad; duration: 200 }
            }
        }
    }
}
