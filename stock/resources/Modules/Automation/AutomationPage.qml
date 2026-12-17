import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import "Airmx"
import "Jingdong"

QPage {
    id: control
    property var thirdApp
    initialItem: AutomationList {
        onExited: control.exited()
        onGotoMiHome: control.mainStackView.push(mihomePage)
        onGotoAIRMX: control.mainStackView.push(airmxPage)
        onGotoHaier: control.mainStackView.push(haierPage)
        onGotoJingdong: control.mainStackView.push(jingdongPage)
        onGotoOther: control.mainStackView.push(otherPage)
        onGotoThird: {
            control.thirdApp = thirdApp;
            control.mainStackView.push(thirdPage)
        }
    }
    Component {
        id: airmxPage
        AirmxPage {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: mihomePage
        QAppPage {
            title: qsTr("Mi Home")
            app: appController.miioApp
            guideModel: [qsTr("Open Mi Home app on your mobile."),
                qsTr("Add a device."),
                qsTr("Search \"Qingping Air Monitor\".")]
            appDescription: qsTr("Mi Home is the smart-home platform of Xiaomi, please scan the QR code below or visit home.mi.com with your mobile phone to download the app:")
            appUrl: "qrc:/modules/automation/miHomeApp.png"
            iconUrl: "qrc:/main/label/miio_app.png"
            isNeedPairQRCode: true
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: haierPage
        QAppPage {
            title: qsTr("智家")
            app: appController.haierApp
            isNeedPairQRCode: true
            guideFontSize: 30
            guideModel: ["在手机上打开\"智家\"；",
                "点击“添加设备”，然后选择“手动添加”;",
                "搜索“空气卫士”后并点击，按照步骤进行扫码添加。"]
            appDescription: "下载智家APP，开启智慧生活。手机扫描下方二维码，或访问网址 www.haier.com/markets/zhijiaapp/"
            appUrl: "qrc:/modules/automation/haierApp.png"
            iconUrl: "qrc:/main/label/third_app.png"
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: jingdongPage
        JingdongPage {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: thirdPage
        QAppPage {
            app: control.thirdApp
            guideModel: app.setupList
            appDescription: app.description
            appUrl: app.appUrl
            iconUrl: "qrc:/main/label/third_app.png"
            title: app.name
            isNeedAppQRCode: true
            onExited: control.mainStackView.pop(null)
        }
    }
    Component {
        id: otherPage
        QAppPage {
            title: qsTr("Other...")
            app: appController.otherApp
            isNeedGuide: false
            onExited: control.mainStackView.pop(null)
            Component.onCompleted: app.getPairCode()
        }
    }
    Component.onCompleted: {
        console.log("请求配对状态")
        if (isNetworkAvailable()) {
            control.mainStackView.push(control.waitingPage)
            appController.otherApp.getPairStatus()
            control.mainStackView.pop()
        }
    }
}
