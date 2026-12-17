import QtQuick 2.0
import QtGraphicalEffects 1.0

/* 自定义翻页时样式，需要配置delegate和model，分别为要翻页的样式和数据 */

Item {
    id: control
    implicitWidth: 322
    implicitHeight: 318
    property Component delegate
    property var model
    property alias axisSource: axis.source
    property alias downSource: down.source
    property alias upSource: up.source
    property alias contentSource: content.source
    Rectangle {
        anchors.fill: parent
        color: "black"
        radius: 24
    }
    Item {
        anchors.fill: parent
        anchors.margins: 4
        Image {
            id: content
            anchors.fill: parent
            source: "qrc:/screensaver/flip/background_content.png"
            smooth: true
        }
        Item {
            anchors.top: parent.top
            anchors.left: parent.left
            anchors.right: parent.right
            height: parent.height/2.0
            clip: true
            Loader {
                id: topLoader
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.verticalCenter: parent.bottom
                sourceComponent: delegate
                onLoaded: {
                    if (control.model) {
                        item.model = control.model
                    }
                }
            }
        }
        Item {
            anchors.bottom: parent.bottom
            anchors.left: parent.left
            anchors.right: parent.right
            height: parent.height/2.0
            clip: true
            Loader {
                id: bottomLoader
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.verticalCenter: parent.top
                sourceComponent: delegate
                onLoaded: {
                    if (control.model) {
                        item.model = control.model
                    }
                }
            }
        }
        Flipable {
            id: flipable
            visible: false
            width: parent.width
            height: parent.height
            property int angle: 0
            property bool flipped: false
            front: Item {
                anchors.fill: parent
                Image {
                    id: up
                    anchors.fill: parent
                    source:"qrc:/screensaver/flip/background_up.png"
                    smooth: true
                }
                Item {
                    anchors.top: parent.top
                    anchors.left: parent.left
                    anchors.right: parent.right
                    height: parent.height/2.0
                    clip: true
                    Loader {
                        id: frontLoader
                        anchors.horizontalCenter: parent.horizontalCenter
                        anchors.verticalCenter: parent.bottom
                        sourceComponent: delegate
                    }
                }
            }
            back: Item {
                anchors.fill: parent
                Image {
                    id: down
                    anchors.fill: parent
                    source:"qrc:/screensaver/flip/background_down.png"
                }
                Item {
                    anchors.bottom: parent.bottom
                    anchors.left: parent.left
                    anchors.right: parent.right
                    height: parent.height/2.0
                    clip: true
                    Loader {
                        id: backLoader
                        anchors.horizontalCenter: parent.horizontalCenter
                        anchors.verticalCenter: parent.top
                        sourceComponent: delegate
                    }
                }
            }
            transform: Rotation {
                origin.x: flipable.width/2.0
                origin.y: flipable.height/2.0
                axis.x: 1; axis.y: 0; axis.z: 0
                angle: flipable.angle
            }
            states:State{
                name: "back"
                PropertyChanges { target:flipable; angle: -180 }
                when: flipable.flipped
            }
            transitions: Transition {
                NumberAnimation{ property:"angle"; duration: 400;}
            }
        }
        Image {
            id: axis
            anchors.left: parent.left
            anchors.right: parent.right
            anchors.verticalCenter: parent.verticalCenter
            height: control.height/318.0 * 42
            source: "qrc:/screensaver/flip/axis.png"
        }
    }
    Timer {
        id: timerDelay
        repeat: false
        interval: 410
        onTriggered: {
            flipable.visible = false
            flipable.flipped = false
            topLoader.item.model = model
            bottomLoader.item.model = model
            frontLoader.item.model = model
            backLoader.item.model = model
        }
    }
    onModelChanged: {
        if (backLoader.item) {
            backLoader.item.model = model
            flipable.flipped = false
            flipable.visible = true
            topLoader.item.model = model
            flipable.flipped = true
            timerDelay.start()
        }
    }
    Component.onCompleted: {
        if (control.model) {
            if (topLoader.loaded()) {
                topLoader.item.model = control.model
            }
            if (bottomLoader.loaded()) {
                bottomLoader.item.model = control.model
            }
            if (frontLoader.loaded()) {
                frontLoader.item.model = control.model
            }
            if (backLoader.loaded()) {
                backLoader.item.model = control.model
            }
        }
    }
}
