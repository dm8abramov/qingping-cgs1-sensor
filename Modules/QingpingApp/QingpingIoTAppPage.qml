import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QAppPage {
    id: control
    title: qsTr("Qingping IoT App")
    app: appController.qingpingIoTApp
    guideModel: [qsTr("Open Qingping IoT app on your mobile."), qsTr("Add device."), qsTr("Select \"Qingping Air Monitor\".")]
    appDescription: qsTr("A platform that provides device management, data collection and visualization, and real-time alerting for organizations. Please visit qingpingiot.com or scan the QR code below to download:")
    appUrl: "qrc:/modules/automation/qingpingIoTApp.png"
    iconUrl: "qrc:/main/label/qingping_iot_app.png"
    isNeedPairQRCode: false

    Component.onCompleted: {
        console.log("请求青萍物联配对状态")
        if (isNetworkAvailable()) {
            control.mainStackView.push(control.waitingPage)
            control.app.getPairStatus()
            control.mainStackView.pop()
        }
    }
}
