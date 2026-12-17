import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    property var guideModel
    property int guideFontSize: 30
    property string appDescription
    property string appUrl: "qrc:/modules/qingpingApp/app.png"
    property string iconUrl: "qrc:/main/label/qingping_app.png"
    property bool isNeedGuide: true
    property bool isNeedPairQRCode: false
    property bool isNeedAppQRCode: false
    property var app: null
    property Component pairedPage
    property Component unpairedPage
    property Component downloadPage
    initialItem: control.app.isPaired ? pairedPage : unpairedPage
    pairedPage: Component {
        PairedPage {
            app: control.app
            title: control.title
            logo: control.iconUrl
            onExited: control.exited()
            onGotoDownloadApp: control.mainStackView.push(downloadPage)
            onGotoUnpaired: control.mainStackView.replace(unpairedPage)
        }
    }
    unpairedPage: Component {
        UnpairedPage {
            app: control.app
            title: control.title
            guideModel: control.guideModel
            guideFontSize: control.guideFontSize
            isPairQRCode: control.isNeedPairQRCode
            isNeedGuide: control.isNeedGuide
            onExited: control.exited()
            onGotoDownloadApp: control.mainStackView.push(downloadPage)
            onGotoPaired: control.mainStackView.replace(pairedPage)
        }
    }
    // 下载APP界面
    downloadPage: Component {
        id: downloadAppPage
        DownloadAppPage {
            title: control.title
            appDescription: control.appDescription
            appUrl: control.appUrl
            isNeedAppQRCode: control.isNeedAppQRCode
            onExited: control.mainStackView.pop(null)
        }
    }
}
