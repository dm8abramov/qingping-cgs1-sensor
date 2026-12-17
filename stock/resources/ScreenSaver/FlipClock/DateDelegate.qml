import QtQuick 2.0
import Qing.Controls 1.0

Component {
    Item {
        property var model
        implicitWidth: 145
        implicitHeight: 145
        Item {
            height: parent.height/2
            anchors.top: parent.top
            anchors.left: parent.left
            anchors.right: parent.right
            QText {
                id: week
                anchors.centerIn: parent
                font.pixelSize: 30
                verticalAlignment: Text.AlignVCenter
                horizontalAlignment: Text.AlignHCenter
            }
        }
        Item {
            height: parent.height/2
            anchors.bottom: parent.bottom
            anchors.left: parent.left
            anchors.right: parent.right
            QNumber {
                id: day
                anchors.centerIn: parent
                font.pixelSize: 48
            }
        }
        onModelChanged: {
            if (model) {
                week.text = model[0]
                day.text = model[1]
            } else {
                return
            }
        }
    }
}
