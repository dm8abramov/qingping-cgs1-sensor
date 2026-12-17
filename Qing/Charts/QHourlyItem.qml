import QtQuick 2.0
import QtQuick.Layouts 1.0
import Qing.Controls 1.0

Item {
    id: control

    property bool checkabled: false
    property bool checked: false
    property bool valid: true

    property double value
    property double precent
    property int spacing: 5
    property int minimumHeight: barWidth + labelHeight + (labelVisible ? spacing : 0)

    // 条形
    property int barWidth: 14
    property color barColor: "#00E400"

    // 标签
    property bool labelVisible: true
    property string labelUnit: ""
    property int labelHeight: labelVisible ? 24 : 0

    implicitWidth: 124
    implicitHeight: 500

    Item {
        visible: control.valid
        anchors.bottom: parent.bottom
        anchors.left: parent.left
        anchors.right: parent.right
        height: Math.ceil((control.height - control.minimumHeight) * control.precent) + control.minimumHeight
        ColumnLayout {
            anchors.fill: parent
            spacing: control.spacing
            Item {
                Layout.preferredHeight: control.labelHeight
                Layout.alignment: Qt.AlignHCenter
                visible: control.labelVisible
                QText {
                    anchors.centerIn: parent
                    font.pixelSize: 24
                    text: control.value + control.labelUnit
                }
            }
            Rectangle {
                Layout.alignment: Qt.AlignHCenter | Qt.AlignBottom
                Layout.preferredWidth: control.barWidth
                Layout.fillHeight: true
                Layout.minimumHeight: control.barWidth
                radius: control.barWidth/2
                color: control.barColor
                border.width: control.checkabled ? (control.checked? 2 : 0) : 0
                opacity: control.checkabled ? (control.checked? 1.0 : 0.5) : 1.0
                border.color: "white"
            }
        }
    }
}

