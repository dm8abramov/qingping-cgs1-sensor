import QtQuick 2.0
import Qing.Controls 1.0
import QtGraphicalEffects 1.0
import QtQuick.Layouts 1.3

Item {
    id: control
    property string name
    property string value
    property color color
    implicitWidth: 100
    implicitHeight: 145
    ColumnLayout {
        anchors.fill: parent
        spacing: 10
        QSpacer {}
        Item {
            Layout.fillWidth: true
            Layout.preferredHeight: 24
            Layout.alignment: Qt.AlignHCenter
            QText {
                width: 200
                anchors.centerIn: parent
                verticalAlignment: Qt.AlignVCenter
                horizontalAlignment: Qt.AlignHCenter
                font.pixelSize: 24
                opacity: 0.5
                text: control.name
                elide: Text.ElideRight
            }
        }
        Item {
            Layout.preferredWidth: 86
            Layout.preferredHeight: 86
            Layout.alignment: Qt.AlignHCenter
            QLatticeNumber {
                anchors.centerIn: parent
                text: control.value
            }
        }
        QSpacer {}
    }
    Behavior on color {
        ColorAnimation { duration: 1000 }
    }
}
