import QtQuick 2.9
import QtQuick.Controls 2.2
import QtQuick.Controls.Styles 1.4
import QtGraphicalEffects 1.0

Slider {
    id: control
    property color handleGlowColor: "#00E5FF"
    property bool acceptWheel: true //滚轮滑动
    property color handleBorderColor: "black"     //按钮边框颜色
    property color handleNormalColor: "darkCyan"  //按钮颜色
    property color handleHoverColor: Qt.lighter(handleNormalColor)
    property color handlePressColor: Qt.darker(handleNormalColor)
    property color completeColor: "white"
    property color incompleteColor: "#1a8b6fe6"

    implicitWidth: 400
    implicitHeight: 80
    //padding把长条背景挤压
    padding: height/4
    live: false
    handle: Item {
        x: control.leftPadding + control.visualPosition * (control.availableWidth - width)
        y: control.topPadding +  (control.availableHeight - height) / 2
        width: (control.height/2)
        height: (control.height)
        //radius: width/2  //感觉方形比原型更协调点，或许也可以用圆角矩形那种scrollbar的样式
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
            color: Qt.rgba(control.handleGlowColor.r, control.handleGlowColor.g, control.handleGlowColor.b, 0.5)
            source: light
            smooth: true
            cached: true
        }
    }

    background: Rectangle {
        x: control.leftPadding + 0
        y: control.topPadding +  (control.availableHeight - height) / 2
        implicitWidth: 400
        implicitHeight: 8
        width: control.availableWidth
        height: implicitHeight
        radius: 3
        color: control.incompleteColor
        scale: control.mirrored ? -1 : 1

        //用另一个方块分别已完成和未完成的颜色
        Rectangle {
            y: 0
            width: control.position * parent.width
            height: parent.height
            radius: 3
            color: control.completeColor
        }
    }
}
