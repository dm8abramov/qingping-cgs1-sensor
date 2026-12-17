import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Reset Sensors")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QOptionItem {
                id: tvoc
                name: qsTr("tVOC")
                onClicked: control.mainStackView.push(tVOCPage)
            }
            QOptionItem {
                id: co2
                name: qsTr("CO2")
                onClicked: control.mainStackView.push(co2Page)
            }
            QNoticeItem {
                text: qsTr("Other sensors do not need to be reset.")
            }
        }
    }
    Component {
        id: tVOCPage
        TVOC {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: co2Page
        CO2 {
            onExited: control.mainStackView.pop(null)
        }
    }
}
