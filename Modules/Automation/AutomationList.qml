import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QChildPage {
    id: control
    signal gotoMiHome()
    signal gotoAIRMX()
    signal gotoHaier()
    signal gotoJingdong()
    signal gotoOther()
    signal gotoThird(var thirdApp)
    title: qsTr("Automation")
    QFlickable {
        anchors.fill: parent
        contentWidth: width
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
                Layout.preferredHeight: 200
                text: qsTr("Qingping Air Monitor works with specific air devices such as air purifiers and ventilators, humidifiers, dehumidifiers, air conditioners, heaters, and improves indoor air quality more intelligently and efficiently.")
            }
            QTextArea {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 600
                Layout.preferredHeight: 100
                text: qsTr("Please select the platform or the brand name of the device you want to connect:")
            }
            QOptionItem {
                name: qsTr("Mi Home")
                onClicked: control.gotoMiHome()
                childText: appController.miioApp.isPaired ? qsTr("Connected") : ""
                visible: global.product !== Global.PROD_HAIER
            }
            QOptionItem {
                name: qsTr("AIRMX")
                onClicked: control.gotoAIRMX()
                childText: appController.airmxApp.isPaired ? qsTr("Connected") : ""
                visible: global.product !== Global.PROD_HAIER
            }
            QOptionItem {
                name: qsTr("智家")
                onClicked: control.gotoHaier()
                childText: appController.haierApp.isPaired ? qsTr("Connected") : ""
            }
            QOptionItem {
                name: "小京鱼"
                onClicked: control.gotoJingdong()
                visible: global.product !== Global.PROD_HAIER
            }
            Repeater {
                model: appController.thirdAppList
                delegate: Component {
                    QOptionItem {
                        name: modelData.name
                        onClicked: control.gotoThird(modelData)
                        childText: modelData.isPaired ? qsTr("Connected") : ""
                        visible: (global.product !== Global.PROD_HAIER) || ( modelData.companyId === 20)
                    }
                }
            }
            QOptionItem {
                name: qsTr("Other...")
                onClicked: control.gotoOther()
                childText: appController.otherApp.isPaired ? qsTr("Connected") : ""
                visible: global.product !== Global.PROD_HAIER
            }
            QNoticeItem {
                Layout.alignment: Qt.AlignHCenter
                Layout.preferredWidth: 600
                Layout.preferredHeight: 200
                text: qsTr("Qingping is willing to collaborate with air device manufactures. We have matured open APIs, please contact bd@qingping.co for more information.")
            }
        }
    }
}
