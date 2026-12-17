import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Controls.Styles 1.4

// 历史数据tab
TabView {
    anchors.fill: parent
    tabPosition: Qt.BottomEdge
    style: TabViewStyle {
        tabsAlignment: Qt.AlignHCenter
        tab: Item {
            implicitWidth: 300
            implicitHeight: 80
            QText {
                id: text
                anchors.centerIn: parent
                text: styleData.title
                color: styleData.selected ? "white" : "#4dfefefe"
            }
            Item {
                id: line
                anchors.bottom: parent.bottom
                anchors.left: parent.left
                anchors.right: parent.right
                height: 8
                Rectangle{
                    anchors.left: parent.left
                    anchors.right: parent.right
                    anchors.verticalCenter: parent.verticalCenter
                    height: styleData.selected ? 8 : 4
                    radius: styleData.selected ? 3 : 2
                    color: styleData.selected ? "white" : "#4dfefefe"
                }
            }
        }
        frame: Item {  }
    }
}
