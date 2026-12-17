import QtQuick 2.9
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

ListView {
    id: control
    property int fontSize: 30
    implicitWidth: 600
    implicitHeight: 370
    spacing: 0
    clip: true
    boundsBehavior: Flickable.StopAtBounds
    Rectangle {
        anchors.fill: parent
        color: "#19FFFFFF"
        border.width: 2
        border.color: "#33FFFFFF"
        radius: 10
    }
    delegate: Item {
        implicitWidth: 600
        implicitHeight: control.height/control.count
        RowLayout {
            anchors.fill: parent
            Item {
                Layout.preferredWidth: 120
                Layout.fillHeight: true
                QText {
                    anchors.centerIn: parent
                    text: model.index + 1
                }
            }
            Rectangle {
                Layout.preferredWidth: 2
                Layout.fillHeight: true
                color: "#33FFFFFF"
            }
            Item {
                Layout.fillWidth: true
                Layout.fillHeight: true
                QText {
                    id: text
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    anchors.verticalCenter: parent.verticalCenter
                    font.pixelSize: control.fontSize
                    fontSizeMode: Text.Fit
                    horizontalAlignment: Text.AlignLeft
                    verticalAlignment: Text.AlignVCenter
                    wrapMode: Text.WrapAtWordBoundaryOrAnywhere
                    text: modelData
                }
            }
        }
        Rectangle {
            anchors.bottom: parent.bottom
            width: parent.width
            height: 2
            color: "#33FFFFFF"
            visible: model.index !== control.count - 1
        }
    }
}
