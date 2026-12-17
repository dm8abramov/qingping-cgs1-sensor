import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Battery Percentage")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QBlankItem {
                content: RowLayout {
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    QText {
                        text: qsTr("Show Battery Precentage")
                    }
                    QSpacer {}
                    QSwitch {
                        checked: batteryManager.isShowBatteryPrecentage
                        onCheckedChanged: batteryManager.isShowBatteryPrecentage = checked
                    }
                }
            }
        }
    }
}


