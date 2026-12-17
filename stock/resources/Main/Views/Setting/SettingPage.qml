import QtQuick 2.0
import Qing.Styles 1.0
import "qrc:/Setting"

Item {
    id: control
    signal exited()
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    SettingPage {
        anchors.fill: parent
        onExited: control.exited()
    }
}
