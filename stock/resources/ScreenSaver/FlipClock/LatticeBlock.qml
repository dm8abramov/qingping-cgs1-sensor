import QtQuick 2.0
import Qing.Controls 1.0
import QtGraphicalEffects 1.0
import QtQuick.Layouts 1.3

Item {
    id: control
    property string name
    property string value
    property color color
    implicitWidth: 100
    implicitHeight: 145
    ColumnLayout {
        anchors.fill: parent
        spacing: 10
        QSpacer {}
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 24
            Layout.alignment: Qt.AlignHCenter
            QText {
                width: 200
                anchors.centerIn: parent
                verticalAlignment: Qt.AlignVCenter
                horizontalAlignment: Qt.AlignHCenter
                font.pixelSize: 24
                opacity: 0.5
                text: control.name
                elide: Text.ElideRight
            }
        }
        Item {
            Layout.preferredWidth: 86
            Layout.preferredHeight: 86
            Layout.alignment: Qt.AlignHCenter
            Rectangle {
                anchors.centerIn: parent
                anchors.verticalCenterOffset: 2
                width: 50
                height: 50
                radius: 25
                color: control.color
                opacity: 0.3
            }
            Rectangle {
                id: light
                anchors.centerIn: parent
                width: 50
                height: 50
                radius: 25
                border.width: 2
                border.color: "#0e0e0e"
                color: control.color
                visible: false
            }
            Glow {
                anchors.fill: light
                radius: 30
                spread: 0.2
                samples: 60
                color: Qt.rgba(control.color.r, control.color.g, control.color.b, 0.3)
                source: light
                smooth: true
                cached: true
            }
            Image {
                anchors.centerIn: parent
                width: 50
                height: 50
                source: "qrc:/screensaver/lattice/lattice.png"
                smooth: true
            }
        }
        QSpacer {}
    }
    Behavior on color {
        ColorAnimation { duration: 1000 }
    }
}
