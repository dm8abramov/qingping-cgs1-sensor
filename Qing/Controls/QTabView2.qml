import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Controls.Styles 1.4

TabView {
    id: control
    implicitWidth: 660
    tabPosition: Qt.TopEdge

    style: TabViewStyle {
        tabsAlignment: Qt.AlignHCenter
        tabOverlap: 0
        tab: Item {
            implicitWidth: control.width/control.count -4
            implicitHeight: 80 - 6
            Item {
                anchors.fill: parent
                anchors.topMargin: 6
                anchors.bottomMargin: 6
                anchors.leftMargin: 3
                anchors.rightMargin: 3
                layer.enabled: true
                opacity: styleData.selected ? 1.0: 0.1
                Rectangle {
                    color: styleData.selected ? "#0000ff" : "#ffffff"
                    radius: parent.height/2
                    anchors.fill: parent
                }
                Rectangle {
                    color: styleData.selected ? "#0000ff" : "#ffffff"
                    anchors.fill: parent
                    anchors.leftMargin: index == 0 ? parent.height/2 : 0
                    anchors.rightMargin: index == control.count -1 ? parent.height/2 : 0
                }
            }
            QText {
                id: text
                anchors.centerIn: parent
                text: styleData.title
                color: "white"
            }
        }
        tabBar: Rectangle {
            implicitWidth: 660
            implicitHeight: 80
            radius: height/2
            clip: true
            color: "transparent"
            border.width: 3
            border.color: "#20ffffff"
        }
        frame: Item {  }
    }
}
