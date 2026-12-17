import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QAppPage {
    id: airmx
    title: qsTr("AIRMX")
    app: appController.airmxApp
    guideFontSize: 30
    guideModel: [qsTr("Open the AIRMX app on your mobile."),
        qsTr("If you haven’t added an AIRMX Pro in the app, please tap “Add Device” and follow the instruction to add."),
        qsTr("If your AIRMX Pro is added in the app, please tap \"Settings\" – \"Device Name\" – \"Manage Devices\".")]
    appDescription: qsTr("AIRMX Pro ventilator improves indoor air quality rapidly and quietly. To connect, please install AIRMX app, visit airmx.cn/app or scan the QR code below:")
    appUrl: "qrc:/modules/automation/airmxApp.png"
    iconUrl: "qrc:/main/label/third_app.png"
    pairedPage: Component {
        SettingPage {
            onExited: airmx.exited()
        }
    }
}
