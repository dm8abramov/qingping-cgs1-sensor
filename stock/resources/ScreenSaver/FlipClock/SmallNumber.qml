import QtQuick 2.0
import Qing.Controls 1.0
import QtGraphicalEffects 1.0
import QtQuick.Layouts 1.3

Item {
    id: control
    property string name
    property string value
    property int fontSize: 48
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
        QNumber {
            Layout.fillWidth: true
            Layout.preferredHeight: 48
            Layout.alignment: Qt.AlignHCenter
            verticalAlignment: Qt.AlignVCenter
            horizontalAlignment: Qt.AlignHCenter
            font.pixelSize: fontSize
            text: control.value
        }
        Item {
            Layout.preferredWidth: 80
            Layout.preferredHeight: 10
            Layout.alignment: Qt.AlignHCenter
            Rectangle {
                id: light
                anchors.centerIn: parent
                width: 68
                height: 10
                radius: 5
                border.width: 2
                border.color: "#0e0e0e"
                color: control.color
                visible: false
            }
            Glow {
                anchors.fill: light
                radius: 10
                spread: 0.2
                samples: 20
                color: Qt.rgba(control.color.r, control.color.g, control.color.b, 0.7)
                source: light
                smooth: true
                cached: true
            }
        }
        QSpacer {}
    }
    Behavior on color {
        ColorAnimation { duration: 1000 }
    }
}
