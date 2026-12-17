import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QAppPage {
    id: control
    title: "小京鱼"
    app: appController.jingdongApp
    isNeedPairQRCode: true
    guideFontSize: 30
    guideModel: ["确保本设备和手机处于同一 Wi-Fi 网络；",
        "在手机上打开小京鱼 app；",
        "添加设备。"]
    appDescription: "“小京鱼”有效帮助您使用智能硬件，带您全面了解智能硬件的功能和使用方法，方便快捷的操控智能设备，有效提升您的智能设备使用体验。"
    appUrl: "qrc:/modules/automation/jingdongApp.png"
    iconUrl: "qrc:/main/label/qingping_app.png"
    unpairedPage: Component {
        UnpairedPage {
            app: control.app
            title: control.title
            guideModel: control.guideModel
            guideFontSize: control.guideFontSize
            onExited: control.exited()
            onGotoDownloadApp: control.mainStackView.push(downloadPage)
        }
    }
}
