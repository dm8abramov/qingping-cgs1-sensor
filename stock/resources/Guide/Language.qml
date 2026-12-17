import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import QtQuick.Layouts 1.3
import Qing.Styles 1.0
import Qing.Snow 1.0

Item {
    id: control
    signal gotoNext()
    ColumnLayout {
        anchors.fill: parent
        anchors.topMargin: 0
        anchors.bottomMargin: 0
        spacing: 0
        /* 顶栏，包括返回按钮和界面标题 */
        Item {
            id: topBar
            Layout.fillWidth: true
            Layout.preferredHeight: 120
            Item {
                id: topBarLayout
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                Image {
                    anchors.centerIn: parent
                    source: "qrc:/setting/icon/language.png"
                }
                QSmallButton {
                    id: confirmButton
                    anchors.verticalCenter: parent.verticalCenter
                    anchors.right: parent.right
                    text: comboBox.currentIndex < 2 ? "下一步" : "Next"
                    onClicked: control.gotoNext()
                }
            }
        }
        /* 界面主体部分 */
        Item {
            id: container
            clip: true
            Layout.fillWidth: true
            Layout.fillHeight: true
            Column {
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                spacing: 20
                QComboBox {
                    id: comboBox
                    model: ListModel {
                        ListElement {
                            text: "中文（简体）"
                            value: Global.LANG_SC
                        }
                        ListElement {
                            text: "中文（繁體）"
                            value: Global.LANG_TC
                        }
                        ListElement {
                            text: "English"
                            value: Global.LANG_US
                        }
                    }
                    currentValue: global.language
                    onCurrentValueChanged: global.language = currentValue
                }
            }
        }
    }
}
