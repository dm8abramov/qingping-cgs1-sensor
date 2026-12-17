import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    signal clicked()
    property alias text: name.text
    property alias checked: icon.visible
    implicitWidth: 660
    implicitHeight: 80
    Rectangle {
        id: bg
        anchors.fill: parent
        color: "#1AFFFFFF"
        radius: 24
    }
    Item {
        anchors.fill: parent
        RowLayout {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 30
            QText {
                id: name
            }
            QSpacer {}
            Image {
                id: icon
                visible: false
                source: "qrc:/common/checked.png"
            }
        }
    }
    MouseArea {
        anchors.fill: parent
        onClicked: {
            control.clicked()
        }
        onPressed: {
            control.opacity = 0.5
        }
        onReleased: {
            control.opacity = 1.0
        }
        onCanceled: {
            control.opacity = 1.0
        }
    }
}
