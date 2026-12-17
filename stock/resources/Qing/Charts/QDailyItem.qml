import QtQuick 2.0
import QtQuick.Layouts 1.0
import Qing.Controls 1.0

Item {
    id: control

    property bool checkabled: false
    property bool checked: false
    property bool valid: true

    property int minimumHeight: spotAreaWidth + 2*labelHeight + 2*(labelVisible ? spacing : 0)
    property double heightPrecent
    property double yPrecent
    property int spacing: 10

    property double maxValue: 99999
    property double minValue: -99999

    property color maxSpotColor: "#FFD600"
    property color minSpotColor: "#00E400"

    property int spotAreaWidth: 26
    property alias spotAreaBackground: background.visible

    // 标签
    property bool labelVisible: true
    property int labelHeight: labelVisible ? 24 : 0
    property string labelUnit: ""
    implicitWidth: 124
    implicitHeight: 220
    Item {
        visible: control.valid
        y: (control.height - control.minimumHeight) * control.yPrecent
        width: parent.width
        height: (control.height - control.minimumHeight) * control.heightPrecent + control.minimumHeight
        ColumnLayout {
            anchors.fill: parent
            spacing: control.spacing
            QText {
                font.pixelSize: 24
                Layout.minimumHeight: control.labelHeight
                Layout.alignment: Qt.AlignHCenter
                visible: control.labelVisible
                text: control.maxValue + control.labelUnit
            }
            Item {
                id: spotArea
                Layout.preferredWidth: spotAreaWidth
                Layout.fillHeight: true
                Layout.minimumHeight: spotAreaWidth
                Layout.alignment: Qt.AlignHCenter
                Rectangle {
                    id: background
                    anchors.fill: parent
                    radius: background.width/2
                    color: "#19FFFFFF"
                    border.width: control.checkabled ? (control.checked? 2 : 0) : 0
                    border.color: "white"
                }
                ColumnLayout {
                    anchors.fill: parent
                    anchors.margins: 5
                    spacing: 1
                    clip: true
                    Item {
                        id: maxSpot
                        Layout.alignment: Qt.AlignHCenter | Qt.AlignTop
                        Layout.preferredWidth: 16
                        Layout.maximumHeight: 16
                        Layout.minimumHeight: parent.height/2 - 1
                        clip: true
                        QSpot {
                            anchors.horizontalCenter: parent.horizontalCenter
                            anchors.top: parent.top
                            color: control.maxSpotColor
                            opacity: control.checkabled ? (control.checked? 1.0 : 0.5) : 1.0
                        }
                    }
                    Item {
                        id: minSpot
                        Layout.alignment: Qt.AlignHCenter | Qt.AlignBottom
                        Layout.preferredWidth: 16
                        Layout.maximumHeight: 16
                        Layout.minimumHeight: parent.height/2 - 1
                        clip: true
                        QSpot {
                            anchors.horizontalCenter: parent.horizontalCenter
                            anchors.bottom: parent.bottom
                            color: control.minSpotColor
                            opacity: control.checkabled ? (control.checked? 1.0 : 0.5) : 1.0
                        }
                    }

                }
            }
            QText {
                font.pixelSize: 24
                Layout.minimumHeight: control.labelHeight
                Layout.alignment: Qt.AlignHCenter
                visible: control.labelVisible
                text: control.minValue + control.labelUnit
            }
        }
    }
}
