import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0
import Qing.Styles 1.0

QPage {
    id: control
    property bool isIndex: true
    title: qsTr("Wi-Fi")
    initialItem: 0 === wifiManager.wifiList.length ? waitingPage : wifiIndexPage
    waitingPage: QChildPage {
        title: control.title
        onExited: control.exited()
        Image {
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.verticalCenter: parent.verticalCenter
            anchors.verticalCenterOffset: -60
            width: 80
            height: 80
            source: "qrc:/common/loading.png"
            NumberAnimation on rotation {
                running: true; from: 0; to: 360; loops: Animation.Infinite; duration: 2000
            }
        }
        Connections {
            target: wifiManager
            onWifiListChanged:  {
                control.mainStackView.replace(wifiIndexPage)
            }
        }
    }
    //  WiFi 列表界面
    Component {
        id: wifiIndexPage
        WiFiIndexPage {
            title: control.title
            onDepthChanged: {
                if (mainStackView.depth > 1) {
                    control.isIndex = false
                } else {
                    control.isIndex = true
                }
            }
            onExited: control.exited()
        }
    }
    Component.onCompleted: wifiManager.autoRefreshWiFiList()
}
