import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QChildPage {
    title: qsTr("Offset the Readings")
    property var offsetModel;
    signal clickItem(var item)
    ListView {
        anchors.fill: parent
        anchors.leftMargin:  30
        anchors.rightMargin: 30
        id: combobox
        delegate: Component {
            Item {
                height: 110
                width: 660
                QOptionItem {
                    anchors.centerIn: parent
                    name: modelData.name
                    childText: modelData.describe
                    onClicked: clickItem(modelData)
                }
            }
        }
        model: offsetModel
    }

    Connections {
        target: global
        function onOffsetChanged() {
            offsetModel = global.offsetList
        }
    }
}
