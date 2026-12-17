import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    signal clicked()
    default property alias content: normalContainer.children
    property alias normal: normalContainer.children
    property alias abnormal: abnormalContainer.children
    property bool isAbnormal: false
    implicitWidth: 100
    implicitHeight: 100
    StackLayout {
        id: layout
        anchors.fill: parent
        currentIndex: control.isAbnormal ? 1 : 0
        Item {
            id: normalContainer
            Layout.fillWidth: true
            Layout.fillHeight: true
        }
        Item {
            id: abnormalContainer
            Layout.fillWidth: true
            Layout.fillHeight: true
        }
    }
    MouseArea {
        anchors.fill: parent
        onClicked: control.clicked()
        onCanceled: control.opacity = 1.0
        onPressed: control.opacity = 0.5
        onReleased: control.opacity = 1.0
    }
}
