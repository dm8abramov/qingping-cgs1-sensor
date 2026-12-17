import QtQuick 2.7
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Snow 1.0
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0
import Qing.Functions 1.0

QChildPage {
    id: control
    signal gotoPage(var url)
    title: qsTr("Settings")
    QFlickable {
        id: view
        anchors.fill: parent
        anchors.bottomMargin: 20
        contentWidth: width
        contentHeight: grid.childrenRect.y + grid.childrenRect.height
        GridLayout {
            id: grid
            anchors.fill: parent
            anchors.leftMargin: 18
            anchors.rightMargin: 18
            columnSpacing: 18
            rowSpacing: 18
            columns: 2
            /* Qingping + */
            SettingItem {
                icon: "qrc:/setting/icon/qingpingApp.png"
                name: qsTr("Qingping+ App")
                onClicked: gotoPage("qrc:/Modules/QingpingApp/QingpingAppPage.qml")
                visible: global.product !== Global.PROD_AIRMX
            }
            /* Qingping IoT */
            SettingItem {
                icon: "qrc:/setting/icon/qingpingIoTApp.png"
                name: qsTr("Qingping IoT App")
                onClicked: gotoPage("qrc:/Modules/QingpingApp/QingpingIoTAppPage.qml")
                visible: global.product !== Global.PROD_AIRMX
            }

            /* AIRMX */
            SettingItem {
                icon: "qrc:/setting/icon/automation.png"
                name: qsTr("AIRMX")
                onClicked: gotoPage("qrc:/Modules/Automation/Airmx/AirmxPage.qml")
                visible: global.product === Global.PROD_AIRMX
            }
            /* 智能设备 */
            SettingItem {
                icon: "qrc:/setting/icon/automation.png"
                name: qsTr("Automation")
                onClicked: gotoPage("qrc:/Modules/Automation/AutomationPage.qml")
                visible: global.product !== Global.PROD_AIRMX
            }
            /* 更新升级 */
            SettingItem {
                icon: "qrc:/setting/icon/upgrade.png"
                name: qsTr("System update")
                onClicked: gotoPage("qrc:/Modules/SystemUpdate/SystemUpdatePage.qml")
                tipVisible: updateController.isNeedUpgrade
            }
            /* 屏幕设置 */
            SettingItem {
                icon: "qrc:/setting/icon/screen.png"
                name: qsTr("Screen")
                onClicked: gotoPage("qrc:/Modules/Screen/ScreenPage.qml")
            }
            /* 传感器校准 */
            SettingItem {
                icon: "qrc:/setting/icon/calibration.png"
                name: qsTr("Reset Sensors")
                onClicked: gotoPage("qrc:/Modules/ResetSensors/ResetSensorsPage.qml")
            }
            /* 传感器读数补偿 */
            SettingItem {
                icon: "qrc:/setting/icon/offset.png"
                name: qsTr("Offset the Readings")
                onClicked: gotoPage("qrc:/Modules/OffsetReadings/OffsetReadingsPage.qml")
            }
            /* 传感器标准 */
            SettingItem {
                icon: "qrc:/setting/icon/standard.png"
                name: qsTr("Standard")
                onClicked: gotoPage("qrc:/Modules/Standard/StandardPage.qml")
            }
            /* 单位配置 */
            SettingItem {
                icon: "qrc:/setting/icon/unit.png"
                name: qsTr("Units")
                onClicked: gotoPage("qrc:/Modules/Units/UnitsPage.qml")
            }
            /* 电池相关配置 */
            SettingItem {
                icon: "qrc:/setting/icon/battery.png"
                name: qsTr("Battery Percentage")
                onClicked: gotoPage("qrc:/Modules/Battery/BatteryPage.qml")
            }
            /* 日期与时间 */
            SettingItem {
                icon: "qrc:/setting/icon/datetime.png"
                name: qsTr("Date and Time")
                onClicked: gotoPage("qrc:/Modules/DateTime/DateTimePage.qml")
            }
            /* 系统定位 */
            SettingItem {
                icon: "qrc:/setting/icon/location.png"
                name: qsTr("Location")
                onClicked: gotoPage("qrc:/Modules/Location/LocationPage.qml")
            }
            /* PM2.5 传感器 */
            SettingItem {
                icon: "qrc:/setting/icon/sensor.png"
                name: qsTr("PM2.5 Sensor")
                onClicked: gotoPage("qrc:/Modules/PM25Sensor/PM25Sensor.qml")
            }
            /* 系统语言 */
            SettingItem {
                icon: "qrc:/setting/icon/language.png"
                name: qsTr("Language")
                onClicked: gotoPage("qrc:/Modules/Language/LanguagePage.qml")
            }
            /* 恢复出厂设置 */
            SettingItem {
                icon: "qrc:/setting/icon/reset.png"
                name: qsTr("Reset")
                onClicked: gotoPage("qrc:/Modules/Reset/ResetPage.qml")
            }
            /* 关于界面 */
            SettingItem {
                icon: "qrc:/setting/icon/about.png"
                name: qsTr("About")
                onClicked: gotoPage("qrc:/Modules/About/AboutPage.qml")
            }
            /* 私有化信息界面 */
            SettingItem {
                icon: "qrc:/setting/icon/private.png"
                name: qsTr("Private Cloud")
                onClicked: gotoPage("qrc:/Modules/ThirdMQTT/ThirdMqttPage.qml")
//                visible: global.thirdMqttList.length > 0
            }
            /* 开发者模式 */
            SettingItem {
                icon: "qrc:/setting/icon/reset.png"
                name: qsTr("Developer Options")
                visible: false
                onClicked: gotoPage("qrc:/Modules/Developer/DeveloperPage.qml")
            }

        }
    }
    function openPage(url) {
        if (url !== "") {
            Qt.createComponent(url).createObject(control);
        }
    }
}
