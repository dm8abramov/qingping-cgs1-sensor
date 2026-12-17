import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    signal clicked()
    property string name : ""
    property string childText: ""
    default property alias content: contentContainer.data
    implicitWidth: 660
    implicitHeight: 80
    Rectangle {
        id: bg
        anchors.fill: parent
        color: "#1AFFFFFF"
        radius: 24
        visible: control.enabled
    }
    Item {
        id: contentContainer
        anchors.fill: parent
        RowLayout {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 30
            QText {
                text: control.name
            }
            QSpacer {}
            QText {
                Layout.maximumWidth: 300
                text: control.childText
                opacity: 0.5
            }
            Image {
                source: "qrc:/common/enter.png"
                visible: control.enabled
            }
        }
    }
    MouseArea {
        anchors.fill: parent
        onClicked: control.clicked()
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
