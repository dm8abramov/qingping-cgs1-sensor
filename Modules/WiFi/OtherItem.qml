import QtQuick 2.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

Item {
    id: control
    signal clicked()
    property string name
    implicitWidth: 660
    implicitHeight: 80
    Rectangle {
        anchors.fill: parent
        color: "#1AFFFFFF"
        radius: 24
    }
    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        spacing: 30
        Item {
            Layout.preferredWidth: 34
            Layout.preferredHeight: 24
            Layout.alignment: Qt.AlignVCenter | Qt.AlignLeft
        }
        QText {
            Layout.maximumWidth: 450
            Layout.alignment: Qt.AlignVCenter | Qt.AlignLeft
            text: control.name
            horizontalAlignment: Text.AlignLeft
        }
        QSpacer {}
    }
    MouseArea {
        anchors.fill: parent
        onClicked: control.clicked()
    }
}
