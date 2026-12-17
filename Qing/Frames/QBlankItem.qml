import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    default property alias content: contentContainer.data
    implicitWidth: 660
    implicitHeight: 80
    Item {
        id: contentContainer
        anchors.fill: parent
    }
}
