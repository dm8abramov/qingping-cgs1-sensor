import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0

QPage {
    id: control
    initialItem: languagePage
    Component {
        id: languagePage
        Language {
            onGotoNext: mainStackView.push(wifiPage)
        }
    }
    Component {
        id: wifiPage
        WiFi {
            onExited: {
                mainStackView.pop(null)
            }
            onFinished: {
                global.isInitialized = true
                control.exited()
            }
        }
    }
}
