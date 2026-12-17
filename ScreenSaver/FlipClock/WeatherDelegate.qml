import QtQuick 2.0
import QtQuick.Layouts 1.3

Component {
    Item {
        property var model
        implicitWidth: 145
        implicitHeight: 145
        Image {
            id: icon
            anchors.centerIn: parent
        }
        onModelChanged: {
            icon.source = model
        }
    }
}
