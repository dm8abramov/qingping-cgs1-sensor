import QtQuick 2.0
import Qing.Styles 1.0
import "qrc:/Modules/WiFi"

Item {
    id: control
    signal exited()
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    WiFiPage {
        anchors.fill: parent
        onExited: control.exited()
    }
}
