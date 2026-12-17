import QtQuick 2.0
import QtQuick.Controls 2.0
import Qing.Styles 1.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0
import "Header"
import "Notification"

Item {
    id: control
    property bool isSummary: false
    signal goToSettingPage()
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    Image {
        id: background
        anchors.fill: parent
        source: Styles.windowBackground
    }
    QStackView {
        id: stackView
        anchors.fill: parent
        initialItem: Item {
            NotificationBar {
                y: 20
                z: 10
                text: qsTr("Firmware update available")
                visible: updateController.isNeedNotification
                onClosed: {
                    console.log("忽略新固件")
                    updateController.ignoreVersion()
                }
                onConfirmed: openPage("qrc:/Modules/SystemUpdate/SystemUpdatePage.qml")
            }

            // 顶栏提示器
            HeaderBar {
                id: headerBar
                anchors.top: parent.top
                anchors.left: parent.left
                anchors.right: parent.right
                height: 72
                timeVisible: !control.isSummary && datetimeManager.isInitialized ? true : false
            }
            // 页面指示器
            PageIndicator {
                id: indicator
                count: view.count
                currentIndex: (view.currentIndex + 1)%model.count
                anchors.top: view.top
                anchors.topMargin: 30
                anchors.horizontalCenter: parent.horizontalCenter
                delegate: Rectangle {
                    implicitWidth: 10
                    implicitHeight: 10
                    radius: width / 2
                    color: "white"
                    opacity: index === indicator.currentIndex ? 0.95 : pressed ? 0.8 : 0.3
                    Behavior on opacity {
                        NumberAnimation {
                            duration: 150
                        }
                    }
                }
            }
            PathView {
                id: view
                anchors.fill: parent
                snapMode: PathView.SnapOneItem
                highlightRangeMode: PathView.StrictlyEnforceRange
                focus: true
                currentIndex: (model.count - 1)
                model: ListModel {
                    id: model
                    ListElement {
                        name: "airDatasView"
                        source: "qrc:/Main/Views/AirDatas/AirDatasView2.qml"
                    }
                    ListElement {
                        name: "settingView"
                        source: "qrc:/Main/Views/Setting/SettingView.qml"
                    }
                    ListElement {
                        name: "airmxView"
                        source: "qrc:/Main/Views/AirMX/AirmxView.qml"
                    }
                    ListElement {
                        name: "appView"
                        source: "qrc:/Main/Views/App/AppView.qml"
                    }
                    Component.onCompleted: {
                        // 已绑定Eagle，则显示AIRMX界面
                        if (!appController.airmxApp.isPaired) {
                            removePage("airmxView");
                        }
                        if (!global.isShowAppView || (global.product === Global.PROD_HAIER)) {
                            removePage("appView");
                        }
                        // 时间已初始化，则显示汇总界面
                        if (datetimeManager.isInitialized) {
                            insertPage("airDatasView", "summaryView", "qrc:/Main/Views/Summary/SummaryView.qml");
                        }
                    }
                }
                delegate: Component {
                    id: delegate
                    Loader {
                        id: loader
                        width: view.width
                        height: view.height
                        source: model.source
                        Connections {
                            target: view
                            onFlickEnded: {
                                loader.item.restore()
                            }
                        }
                    }
                }
                path: Path {
                    startX: -view.width / 2
                    startY: view.height / 2
                    PathLine {
                        relativeX: view.width * view.model.count
                        relativeY: 0
                    }
                }
                onCurrentIndexChanged: {
                    if (model.get(currentIndex).name === "airDatasView") {
                        control.isSummary = true;
                    } else {
                        control.isSummary = false;
                    }
                }
            }
        }
    }
    // 加载子界面
    Component {
        id: childPage
        Loader {
            id: loader
            Connections {
                target: loader.item
                onExited: {
                    if (stackView.depth > 1) {
                        stackView.pop();
                    }
                }
            }
        }
    }
    function openPage(url) {
        if (url !== "") {
            stackView.push(childPage, {"source": url});
        }
    }
    function insertPage(target, name, source) {
        for (var i = 0; i < model.count; ++i) {
            if (model.get(i).name === name) {
                return;
            }
        }
        for (var j = 0; j < model.count; ++j) {
            if (model.get(j).name === target) {
                model.insert(j + 1, { "name": name, "source": source })
                break;
            }
        }
    }
    function removePage(name) {
        for (var i = 0; i < model.count; ++i) {
            if (model.get(i).name === name) {
                model.remove(i)
                break;
            }
        }
    }
    Connections {
        target: datetimeManager
        onIsInitializedChanged: {
            if (datetimeManager.isInitialized) {
                insertPage("airDatasView", "summaryView", "qrc:/Main/Views/Summary/SummaryView.qml");
            }
        }
    }
    Connections {
        target: global
        onIsShowAppViewChanged: {
            if (!global.isShowAppView) {
                removePage("appView")
            }
        }
    }
    Connections {
        target: appController.airmxApp
        onIsPairedChanged: {
            if (appController.airmxApp.isPaired) {
                insertPage("settingView", "airmxView", "qrc:/Main/Views/AirMX/AirmxView.qml");
            } else {
                removePage("airmxView")
            }
        }
    }
}
