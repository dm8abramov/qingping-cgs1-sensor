import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Developer Options")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        QFlickable {
            anchors.fill: parent
            contentHeight: layout.childrenRect.y + layout.childrenRect.height
            ColumnLayout {
                id: layout
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 20
                QTextArea {
                    Layout.alignment: Qt.AlignHCenter
                    Layout.preferredWidth: 600
                    Layout.preferredHeight: contentHeight
                    text: qsTr("Please operate under the guidance of the developer. Your operation may lead to the unavailability of the device:")
                }
                Column {
                    Layout.preferredWidth: 600
                    Layout.alignment: Qt.AlignHCenter
                    Repeater {
                        anchors.horizontalCenter: parent.horizontalCenter
                        model: ListModel {
                            Component.onCompleted: {
                                append({key: "MIIO DID", value: global.miioDID});
                                append({key: "MIIO MAC", value: global.miioMAC});
                                append({key: "MIIO KEY", value: global.miioKEY});
                            }
                        }
                        delegate: listDelegate
                    }
                }
//                QOptionItem {
//                    name: qsTr("Product Type")
//                    onClicked: control.mainStackView.push(productListPage)
//                    childText: {
//                        switch (global.product) {
//                        case Global.PROD_AIRMX:
//                            return qsTr("Airmx");
//                        case Global.PROD_HAIER:
//                            return qsTr("Haier");
//                        default:
//                            return qsTr("Qingping");
//                        }
//                    }
//                }
                QBlankItem {
                    content: RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 30
                        anchors.rightMargin: 30
                        QText {
                            text: qsTr("Enable Debug Mode")
                        }
                        QSpacer {}
                        QSwitch {
                            checked: global.isDebugMode
                            onCheckedChanged: global.isDebugMode = checked
                        }
                    }
                }
                QBlankItem {
                    content: RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 30
                        anchors.rightMargin: 30
                        QText {
                            text: qsTr("Adbd Debugging")
                        }
                        QSpacer {}
                        QSwitch {
                            checked: developerController.isAdbdServiceEnabled
                            onCheckedChanged: developerController.isAdbdServiceEnabled = checked
                        }
                    }
                }
                QBlankItem {
                    content: RowLayout {
                        anchors.fill: parent
                        anchors.leftMargin: 30
                        anchors.rightMargin: 30
                        QText {
                            text: qsTr("Serial Port Debugging")
                        }
                        QSpacer {}
                        QSwitch {
                            checked: developerController.isSerialServiceEnabled
                            onCheckedChanged: developerController.isSerialServiceEnabled = checked
                        }
                    }
                }
                QCategoryItem {
                    text: qsTr("Other Operations")
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Upload All Logs")
                    onClicked: developerController.uploadAllLogs()
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Clear Useless Files")
                    onClicked: developerController.clearUselessFiles()
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Restore Temperature Compensation")
                    onClicked: developerController.restoreTemperatureCompensation()
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Reboot Loader")
                    onClicked: developerController.rebootLoader();
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    radius: 24
                    text: qsTr("Enter Test Mode & Reboot")
                    onClicked: developerController.enterTestMode()
                }
                QSpacer {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 20
                }
            }
        }
    }
    Component {
        id: productListPage
        QChildPage {
            title: qsTr("Product Type")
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
                            text: qsTr("Qingping (Defalut)")
                            value: Global.PROD_STANDARD
                        }
                        ListElement {
                            text: qsTr("Airmx")
                            value: Global.PROD_AIRMX
                        }
                        ListElement {
                            text: qsTr("Haier")
                            value: Global.PROD_HAIER
                        }
                    }
                    currentValue: global.product
                    onCurrentValueChanged: global.product = currentValue
                }
            }
        }
    }
    Component {
        id: listDelegate
        Item {
            implicitWidth: 600
            implicitHeight: valueText.lineCount > 1 ? 120 : 60
            RowLayout {
                anchors.fill: parent
                Item {
                    Layout.preferredWidth: 280
                    Layout.fillHeight: true
                    QText {
                        anchors.left: parent.left
                        anchors.verticalCenter: parent.verticalCenter
                        font.weight: Font.Light
                        horizontalAlignment: Text.AlignLeft
                        verticalAlignment: Text.AlignVCenter
                        opacity: 0.5
                        text: model.key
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
                        text: model.value
                        wrapMode: Text.WrapAtWordBoundaryOrAnywhere
                    }
                }
            }
            Rectangle {
                anchors.top: parent.top
                width: parent.width
                height: 2
                radius: 1
                color: "#33FFFFFF"
                visible: 0 === model.index
            }
            Rectangle {
                anchors.bottom: parent.bottom
                width: parent.width
                height: 2
                radius: 1
                color: "#33FFFFFF"
            }
        }
    }
}

