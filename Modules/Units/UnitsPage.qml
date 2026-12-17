import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Units")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QOptionItem {
                id: temp
                name: qsTr("Temperature")
                onClicked: control.mainStackView.push(temperaturePage)
                childText: global.temperatureUnitString

            }
            QOptionItem {
                id: tvoc
                name: qsTr("tVOC")
                onClicked: control.mainStackView.push(tVOCPage)
                childText: global.tvocUnitString
            }
        }
    }
    Component {
        id: temperaturePage
        QChildPage {
            title: qsTr("Temperature")
            onExited: control.mainStackView.pop()
            Column {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 20
                QComboBox {
                    id: comboBox
                    model: ListModel {
                        ListElement {
                            text: "℃"
                            value: Global.CelUnit
                        }
                        ListElement {
                            text: "℉"
                            value: Global.KfcUnit
                        }
                    }
                    currentValue: global.temperatureUnit
                    onCurrentValueChanged: global.temperatureUnit = currentValue
                }
            }
        }
    }
    Component {
        id: tVOCPage
        QChildPage {
            title: qsTr("tVOC")
            onExited: control.mainStackView.pop()
            Column {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 20
                QComboBox {
                    model: ListModel {
                        ListElement {
                            text: "mg/m³"
                            value: Global.MgM3Unit
                        }
                        ListElement {
                            text: "ppb"
                            value: Global.PpbUnit
                        }
                        ListElement {
                            text: "ppm"
                            value: Global.PpmUnit
                        }
                    }
                    currentValue: global.tvocUnit
                    onCurrentValueChanged: global.tvocUnit = currentValue
                }
            }
        }
    }
}
