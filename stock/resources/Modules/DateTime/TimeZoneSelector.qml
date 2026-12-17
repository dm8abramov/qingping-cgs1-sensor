import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QChildPage {
    id: control
    title: qsTr("Time Zone")
    signal selectLocation(var location)
    property alias model: listView.model
    property alias currentIndex: listView.currentIndex
    ListView {
        id: listView
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        anchors.bottomMargin: 20
        spacing: 20
        focus: true
        clip: true
        highlightFollowsCurrentItem: true
        delegate: Component{
            Item {
                id: timezoneItem
                property string description: modelData.description
                property string gmt: modelData.gmt
                property bool checked: ListView.isCurrentItem
                implicitWidth: 660
                implicitHeight: 80
                Rectangle {
                    id: bg
                    anchors.fill: parent
                    color: "#1AFFFFFF"
                    radius: 24
                }
                Item {
                    anchors.fill: parent
                    RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 30
                        anchors.rightMargin: 30
                        spacing: 30
                        QText {
                            Layout.maximumWidth: 400
                            text: timezoneItem.description
                            color: timezoneItem.checked ? "#314efd" : "white"
                        }
                        QSpacer {}
                        QText {
                            text: timezoneItem.gmt
                            color: timezoneItem.checked ? "#314efd" : "white"
                        }
                    }
                }
                MouseArea {
                    anchors.fill: parent
                    onClicked: control.currentIndex = index
                }
            }
        }
    }
}

