import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    property string text: "0"
    property alias alertText: tip.text
    property string inputPlaceholderText: ""

    signal editFinished()
    implicitWidth: 720
    implicitHeight: 600
    ColumnLayout {
        anchors.fill: parent
        spacing: 0
        Item {
            id: inputContainer
            Layout.fillWidth: true
            Layout.preferredHeight: 195
            QInput {
                anchors {
                    horizontalCenter: parent.horizontalCenter
                    top: parent.top
                    topMargin: 40
                }
                width: 600
                height: 50
                id: input
                text: control.text
                font.pixelSize: 34
                placeholderText: control.inputPlaceholderText
            }

            Rectangle {
                anchors {
                    horizontalCenter: parent.horizontalCenter
                    top: input.bottom
                    topMargin: 15
                }
                id: line
                width: 600
                height: 2
                radius: 1
                color: "#ffffff"
                opacity: 0.6

            }
            QText{
                id: tip
                anchors {
                    horizontalCenter: parent.horizontalCenter
                    top: line.bottom
                    topMargin: 20
                }
                font.pixelSize: 26
                text: ""
                color: "white"
                opacity: 0.5
                Layout.alignment: Qt.AlignHCenter
                NumberAnimation on anchors.horizontalCenterOffset {
                    id: tipAnimation
                    from: -9
                    to: 9
                    duration: 100
                    loops: 2
                    running: false
                    easing.type: Easing.InOutQuad
                }
            }
        }
        Item {
            id: keyboard
            Layout.fillWidth: true
            Layout.preferredHeight: 405
            GridLayout {
                anchors.fill: parent
                anchors.margins: 30
                columns: 3
                columnSpacing: 8
                rowSpacing: 8
                NumericKey { text: "1"; }
                NumericKey { text: "2"; }
                NumericKey { text: "3"; }

                NumericKey { text: "4"; }
                NumericKey { text: "5"; }
                NumericKey { text: "6"; }

                NumericKey { text: "7"; }
                NumericKey { text: "8"; }
                NumericKey { text: "9"; }

                NumericKey { text: "."; }
                NumericKey { text: "0"; }
                FunctionalKey {
                    Layout.fillWidth: true
                    source: "qrc:/controls/keyboard/key_delete.png"
                    onClicked: remove()
                }

            }
        }
    }

    function enter(str) {
        control.text += str;
        if(control.text.length > 1 && control.text[0] === '0' && control.text[1] !== '.') {
            control.text  = control.text.substring(1)
        }
        tip.opacity = 0.5
        tip.color = 'white'
    }
    function remove() {
        control.text = control.text.substr(0, control.text.length - 1);
        if(control.text === "") {
            control.text = "0"
        }
    }

    function startAlert() {
        tip.color = '#F44336'
        tip.opacity = 1
        tipAnimation.start()
    }
}
