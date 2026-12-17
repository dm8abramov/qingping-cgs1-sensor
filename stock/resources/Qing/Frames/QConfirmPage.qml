import QtQuick 2.0
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import Qing.Styles 1.0

QMsgPage {
    id: control
    signal confirmed()
    signal canceled()
    text: ""
    leftButtonVisible: true
    rightButtonVisible: true
    leftButtonText: qsTr("Cancel")
    rightButtonText: qsTr("Sure")
    onLeftButtonClicked: control.canceled()
    onRightButtonClicked: control.confirmed()
    content: Item {
        anchors.fill: parent
        anchors.leftMargin: 80
        anchors.rightMargin: 80
        QText {
            anchors.centerIn: parent
            width: parent.width
            height: parent.height
            opacity: 0.6
            color: "black"
            text: control.text
            elide: Text.ElideMiddle
            wrapMode: Text.WordWrap
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
        }
    }
}
