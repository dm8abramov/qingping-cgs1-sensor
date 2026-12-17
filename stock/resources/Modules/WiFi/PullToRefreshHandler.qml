import QtQuick 2.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

Item {
    id: control
    width: listView.width
    height: 80
    y: -height - listView.contentY
    readonly property bool loading: state == "Loading"
    property var listView
    signal refresh()
    function endRefresh() {
        if ("Loading" == state) {
            state = "Loaded"
            listView.interactive = true
            listView.contentY = -height
            listView.flickDeceleration = 1500
            timer.start()
        }
    }
    Timer {
        id: timer
        interval: 100
        onTriggered: {
            listView.topMargin = 0
            listView.contentY = -height
            listView.flick(0, 1)
        }
    }

    Connections {
        target: listView
        onDragStarted: {
            if ("Loading" != state) {
                _.pulling = true
            }
        }
        onDragEnded: {
            if (listView.contentY < 0) {
                if ("PulledEnough" == state) {
                    state = "Loading"
                    listView.topMargin = height
                    listView.interactive = false
                    listView.flickDeceleration = 0
                    _.pulling = false
                    refresh()
                }
            }
        }
    }

    Row {
        anchors.centerIn: parent
        spacing: 10
        Item {
            anchors.verticalCenter: parent.verticalCenter
            width: 44
            height: 44
            QBusyIndicator {
                anchors.centerIn: parent
                running: "Loading" == control.state ? true : false
            }
        }
//        QText {
//            id: label
//            anchors.verticalCenter: parent.verticalCenter
//            font.pixelSize: 26
//        }
    }
    states: [
        State {
            name: "PulledABit"; when: _.pulling && y < 0
//            PropertyChanges {target: label; restoreEntryValues: false; text: qsTr("Pull down")}
        },
        State {
            name: "PulledEnough"; when: _.pulling && y >= 80
//            PropertyChanges {target: label; restoreEntryValues: false; text: qsTr("Release")}
        },
        State {
            name: "Loading"
//            PropertyChanges {target: label; restoreEntryValues: false; text: qsTr("Loading")}
        },
        State {
            name: "Loaded"
//            PropertyChanges {target: label; restoreEntryValues: false; text: qsTr("Loaded")}
        }
    ]
    QtObject {
        id: _
        property bool pulling
    }
}
