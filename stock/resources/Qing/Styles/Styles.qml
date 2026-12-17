pragma Singleton
import QtQuick 2.0

QtObject {
    readonly property alias windowBackground: window.background
    readonly property alias windowWidth: window.width
    readonly property alias windowHeight: window.height
    readonly property alias defaultColor: fontColor.defaultColor

    property QtObject window: QtObject {
        id: window
        readonly property real width: 720
        readonly property real height: 720
        readonly property string background: "qrc:/background/background.png"
        readonly property color backgroundColor: "#FF0000"
    }
    property QtObject fontSize: QtObject {
        readonly property real micro: 10
        readonly property real small: 10
        readonly property real normal: 14
        readonly property real medium: 15
        readonly property real big: 20
    }
    property QtObject fontColor: QtObject {
        id: fontColor
        readonly property color defaultColor: "white"
    }
}
