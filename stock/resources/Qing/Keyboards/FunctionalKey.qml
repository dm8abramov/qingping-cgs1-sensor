import QtQuick 2.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3

Key {
    id: control
    property string source: ""
    fontSize: 30
    implicitWidth: 97
    implicitHeight: 80
    contentItem: Item {
        id: content
        anchors.fill: parent
        opacity: enabled ? 1 : 0.3
        StackLayout {
            id: stack
            anchors.fill: parent
            currentIndex: 1
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                QText {
                    anchors.centerIn: parent
                    text: control.text
                    font.pixelSize: control.fontSize
                }
            }
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                Image {
                    anchors.centerIn: parent
                    source: control.source
                }
            }
        }
    }
    onSourceChanged: {
        if (control.source !== "") {
            stack.currentIndex = 1
        }
    }
    onTextChanged: {
        if (control.text !== "") {
            stack.currentIndex = 0
        }
    }
}
