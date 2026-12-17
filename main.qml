import QtQuick 2.9
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Eggs 1.0
import Qing.Functions 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0
import Qing.Controls 1.0
import "screensaver"
import "Guide"
import "Main"
import "Setting"
import "History"
import "Power"
import "Forecast/Weather"
import "Forecast/AQI"

ApplicationWindow {
    id: window
    visible: true
    width: 720
    height: 720
    flags: Qt.Window | (isDesktop ? 0 : Qt.FramelessWindowHint)

    Rectangle {
        id: background
        anchors.fill: parent
        Image {
            anchors.fill: parent
            source: Styles.windowBackground
        }
    }
    QStackView {
        id: stackView1
        anchors.fill: parent
        initialItem: Item {
            QStackView {
                id: stackView2
                anchors.fill: parent
                initialItem: global.isInitialized ? mainPage : guidePage
            }
        }
    }

    /* 引导界面，动态加载 */
    Component {
        id: guidePage
        Loader {
            id: guideLoader
            source: "qrc:/Guide/GuidePage.qml"
            Connections {
                target: guideLoader.item
                onExited: {
                    stackView2.replace(mainPage)
                }
            }
        }
    }

    /* 正式界面，动态加载 */
    Component {
        id: mainPage
        Loader {
            source: "qrc:/Main/MainPage.qml"
        }
    }
    Component {
        id: screenSaverPage
        Loader {
            source: "qrc:/ScreenSaver/ScreenSaverPage.qml"
        }
    }

    Connections {
        target: global
        onButtonLongPressed: {
            stackView1.push(powerOffPage)
        }
        onPrepareForShutdown: {
            stackView1.push(watingShutdownPage)
        }
    }
    /* 关机界面，动态加载 */
    Component {
        id: powerOffPage
        Loader {
            id: powerOffLoader
            source: "qrc:/Power/PowerOffPage.qml"
            Connections {
                target: powerOffLoader.item
                onExited: stackView1.pop()
            }
        }
    }
    // 等待关机界面
    Component {
        id: watingShutdownPage
        Loader {
            source: "qrc:/Power/WatingShutdown.qml"
        }
    }
    Connections {
        target: screenManager
        onOpenScreenSaver: {
            if (1 == stackView2.depth) {
                console.log("打开屏保界面")
                stackView2.push(screenSaverPage)
            }
        }
        onCloseScreenSaver: {
            while (stackView2.depth > 1) {
                console.log("关闭屏保界面")
                stackView2.pop();
            }
        }
    }
}
