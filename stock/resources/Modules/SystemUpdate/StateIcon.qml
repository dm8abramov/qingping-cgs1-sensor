import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Snow 1.0

Item {
    id: control
    property bool running: false
    property alias progressValue: circleProgress.value
    property alias progressVisible: circleProgress.visible
    property alias arrowRotation: arrow.rotation
    implicitWidth: 100
    implicitHeight: 100
    Image {
        anchors.fill: parent
        source: "qrc:/modules/systemUpdate/circle.png"
    }
    Image {
        id: arrow
        anchors.centerIn: parent
        source: "qrc:/modules/systemUpdate/arrow.png"
        rotation: 0
        Behavior on rotation {
            NumberAnimation { duration: 500 }
        }
    }
    Image {
        anchors.fill: parent
        visible: control.running
        source: "qrc:/modules/systemUpdate/loading.png"
        NumberAnimation on rotation {
            from: 0; to: 360; running: control.running; loops: Animation.Infinite; duration: 1500
        }
    }
    QCircleProgress {
        id: circleProgress
        z: 1
        anchors.fill: parent
        anchors.margins: -1
        value: 0
        visible: false
    }
}
