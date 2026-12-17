import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Reset now?")
    initialItem: QMsgPage {
        title: control.title
        onExited: control.exited()
        text: qsTr("All the user data will be erased.")
        leftButtonVisible: true
        rightButtonVisible: true
        leftButtonText: qsTr("Cancel")
        rightButtonText: qsTr("Sure")
        onLeftButtonClicked: control.exited()
        onRightButtonClicked: global.doReset();
    }
}
