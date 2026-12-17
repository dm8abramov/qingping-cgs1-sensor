import QtQuick 2.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0

QChildPage {
    id: control
    signal gotoOperateNetwork(var ssid, var text)
    signal gotoNewNetwork()
    signal gotoAddNetwork(var ssid)
    ListView {
        id: listView
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        anchors.bottomMargin: 20
        spacing: 20
        PullToRefreshHandler {
            id: pullToRefreshHandler
            listView: listView
            onRefresh: wifiManager.refreshWiFiList()
            Connections {
                target: wifiManager
                onRefreshWiFiListFinished: pullToRefreshHandler.endRefresh()
            }
        }
        model: wifiManager.wifiList
        delegate: Component {
            WiFiItem {
                wifi: modelData
                onClicked: {
                    switch (wifi.state) {
                    case WiFiState.ConnectedState:
                        control.gotoOperateNetwork(wifi.ssid, qsTr("Connected to internet"))
                        break;
                    case WiFiState.UnusableState:
                        control.gotoOperateNetwork(wifi.ssid, qsTr("No internet connection"))
                        break;
                    case WiFiState.ConnectingState:
                        break;
                    default:
                        if (wifi.isSaved) {
                            wifiManager.connectWithNetId(wifi.ssid)
                        } else if (!wifi.isEncrypted) {
                            wifiManager.connectWithPasswd(wifi.ssid, "");
                        } else {
                            control.gotoAddNetwork(wifi.ssid)
                        }
                        break;
                    }
                }
            }
        }
        footer: Item {
            width: parent.width
            height: 100
            OtherItem {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                name: qsTr("Other...")
                onClicked: {
                    control.gotoNewNetwork()
                }
            }
        }
    }
}
