import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QPage {
    id: control
    initialItem: Item {
        MouseArea {
            anchors.fill: parent
            onClicked: control.exited()
        }
        QImageButton {
            id: icon
            anchors.centerIn: parent
            mouseAreaMargins: -30
            width: 80
            height: 80
            source: "qrc:/power/poweroff.png"
            onClicked: global.doShutdown()
        }
        QText {
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.top: icon.bottom
            anchors.topMargin: 30
            text: qsTr("Power Off")
            opacity: 0.7
        }
    }
}
