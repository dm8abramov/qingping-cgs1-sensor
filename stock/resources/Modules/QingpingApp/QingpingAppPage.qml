import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QAppPage {
    id: control
    title: qsTr("Qingping+ App")
    app: appController.qingpingApp
    guideModel: [qsTr("Open Qingping+ app on your mobile."), qsTr("Add device."), qsTr("Select \"Qingping Air Monitor\".")]
    appDescription: qsTr("Manage your Qingping household products, view data, modify settings, upgrade firmwares and so on. Please visit qinping.co/plus or scan the QR code below to download:")
    appUrl: "qrc:/modules/automation/qingpingApp.png"
    iconUrl: "qrc:/main/label/qingping_app.png"
    isNeedPairQRCode: false

    Component.onCompleted: {
        console.log("请求青萍+配对状态")
        if (isNetworkAvailable()) {
            control.mainStackView.push(control.waitingPage)
            control.app.getPairStatus()
            control.mainStackView.pop()
        }
    }
}
