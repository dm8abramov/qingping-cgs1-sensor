import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import QtQuick.Layouts 1.0
import Qing.Snow 1.0

Item {
    id: control
    Loader {
        id: loader
        anchors.fill: parent
    }
    Component {
        id: qingpingAppCard
        AppCard {
            appName: qsTr("Connect to Qingping+ App")
            appIcon: "qrc:/main/label/qingping_app.png"
            appDescription: [qsTr("Check air quality on your mobile phone."), qsTr("Get notifications about changes in air quality."), qsTr("Share devices with family and friends.")]
            onGotoApp: openPage("qrc:/Modules/QingpingApp/QingpingAppPage.qml")
        }
    }
    Component {
        id: airmxCard
        AppCard {
            appName: qsTr("Connect to AIRMX")
            appIcon: "qrc:/main/label/airmx_app.png"
            appDescription: [qsTr("Coordinate with AIRMX devices smartly."), qsTr("Make them more efficient."), qsTr("Make you more comfortable.")]
            onGotoApp: openPage("qrc:/Modules/Automation/Airmx/AirmxPage.qml")
        }
    }
    Component.onCompleted: {
        switch (global.product) {
        case Global.PROD_AIRMX:
            loader.sourceComponent = airmxCard
            break;
        case Global.PROD_HAIER:
            loader.sourceComponent = qingpingAppCard
            break;
        default:
            loader.sourceComponent = qingpingAppCard
            break;
        }
    }
    Connections {
        target: global
        onProductUpdated: {
            switch (global.product) {
            case Global.PROD_AIRMX:
                loader.sourceComponent = airmxCard
                break;
            case Global.PROD_HAIER:
                loader.sourceComponent = qingpingAppCard
                break;
            default:
                loader.sourceComponent = qingpingAppCard
                break;
            }
        }
    }
    function restore() {
    }
}
