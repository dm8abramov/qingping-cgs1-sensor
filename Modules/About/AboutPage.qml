import QtQuick 2.0
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import "../Developer"

QPage {
    id: control
    title: qsTr("About")
    property int count: 0
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        ListView {
            id: listView
            anchors.fill: parent
            anchors.leftMargin: 60
            anchors.rightMargin: 60
            anchors.bottomMargin: 30
            model: global.aboutList
            delegate: Item {
                implicitWidth: 600
                implicitHeight: valueText.lineCount > 1 ? 120 : 60
                RowLayout {
                    anchors.fill: parent
                    Item {
                        Layout.preferredWidth: 200
                        Layout.fillHeight: true
                        QText {
                            anchors.left: parent.left
                            anchors.verticalCenter: parent.verticalCenter
                            font.weight: Font.Light
                            horizontalAlignment: Text.AlignLeft
                            verticalAlignment: Text.AlignVCenter
                            opacity: 0.5
                            text: modelData.key
                        }
                    }
                    Item {
                        Layout.fillWidth: true
                        Layout.fillHeight: true
                        QText {
                            id: valueText
                            anchors.left: parent.left
                            anchors.leftMargin: 30
                            anchors.right: parent.right
                            anchors.rightMargin: 0
                            anchors.verticalCenter: parent.verticalCenter
                            horizontalAlignment: Text.AlignLeft
                            verticalAlignment: Text.AlignVCenter
                            clip: false
                            text: modelData.value
                            wrapMode: Text.WrapAtWordBoundaryOrAnywhere
                        }
                    }
                }
                Rectangle {
                    anchors.bottom: parent.bottom
                    width: parent.width
                    height: 2
                    radius: 1
                    color: "#33FFFFFF"
                    visible: model.index !== listView.count - 1
                }
                MouseArea {
                    anchors.fill: parent
                    onClicked: {
                        if (model.index === 0) {
                            if (count ++ > 5) {
                                count = 0
                                console.log("Open Developer")
                                mainStackView.push(developerPage)
                            }
                        }
                    }
                }
            }
        }
    }
    Component {
        id: developerPage
        DeveloperPage {
            onExited: control.mainStackView.pop(null)
        }
    }
}
