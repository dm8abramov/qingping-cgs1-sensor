import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0

Item {
    id: control
    signal exited()
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    QStackView {
        id: stackView
        anchors.fill: parent
        initialItem: SettingMenu {
            onGotoPage: {
                if(url.includes('QingpingAppPage')) {
                    loader.source = ""
                }
                loader.source = url
                stackView.push(loader)
            }
            onExited: control.exited()
        }
    }
    Loader {
        id: loader
    }
    Connections {
        target: loader.item
        onExited: {
            stackView.pop()
        }
    }
}
