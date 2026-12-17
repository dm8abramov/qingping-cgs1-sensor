import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Grading Standard of Reading")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QComboBox {
                model: ListModel {
                    ListElement {
                        text: qsTr("China Standard")
                        value: Global.STANDARD_CN
                    }
                    ListElement {
                        text: qsTr("US Standard")
                        value: Global.STANDARD_US
                    }
                }
                currentValue: global.standard
                onCurrentValueChanged: global.standard = currentValue
            }
            QNoticeItem {
                text: qsTr("The standard affects the grading of these readings: PM2.5, AQI.")
            }
        }
    }
}
