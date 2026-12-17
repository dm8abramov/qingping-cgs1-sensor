import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0


Key {
    id: control
    fontSize: 34
    Layout.fillWidth: true
    implicitWidth: 214
    contentItem: Item {
        anchors.fill: parent
        QText {
            text: control.text
            font.pixelSize: control.fontSize
            anchors {
                horizontalCenter: parent.horizontalCenter
                verticalCenter: parent.verticalCenter
            }
        }
    }
    backgroundColor: "#1A1A1A"
    onClicked: enter(control.text)
}
