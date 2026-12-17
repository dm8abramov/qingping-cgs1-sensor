import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import QtQuick.Layouts 1.0
import Qing.Snow 1.0

Item {
    id: control
    signal exited()
    signal gotoApp()
    property bool isUS: global.language === Global.LANG_US
    property alias appDescription: descList.model
    property alias appName: name.text
    property alias appIcon: icon.source
    MouseArea {
        anchors.fill: parent
        propagateComposedEvents: true
        onClicked: {
            mouse.accepted = false
            control.gotoApp()
        }
    }
    Column {
        anchors.top: parent.top
        anchors.topMargin: 90
        anchors.horizontalCenter: parent.horizontalCenter
        height: 588
        width: 600
        Item {
            width: parent.width
            height: parent.height/2
            QRoundRectangle {
                anchors.fill: parent
                radiusCorners: Qt.AlignLeft | Qt.AlignRight | Qt.AlignTop
                radius: 24
                color: "#e7e7e7"
            }
            QImageButton {
                anchors.top: parent.top
                anchors.topMargin: 30
                anchors.right: parent.right
                anchors.rightMargin: 30
                width: 28
                height: 28
                source: "qrc:/common/cancel_normal.png"
                onClicked: global.isShowAppView = false
                onPressed: source = "qrc:/common/cancel_pressed.png"
                onReleased: source = "qrc:/common/cancel_normal.png"
                mouseAreaMargins: -30
            }
            ColumnLayout {
                anchors.centerIn: parent
                spacing: 30
                Image {
                    id: icon
                    Layout.preferredWidth: 100
                    Layout.preferredHeight: 100
                    Layout.alignment: Qt.AlignHCenter
                    source: "qrc:/main/label/qingping_app.png"
                    fillMode: Image.PreserveAspectFit
                    smooth: true
                }
                Row {
                    Layout.fillWidth: true
                    Layout.alignment: Qt.AlignHCenter
                    spacing: 10
                    QText {
                        id: name
                        anchors.verticalCenter: parent.verticalCenter
                        color: "#1c0955"
                        font.pixelSize: 30
                        text: "app name"
                    }
                }
            }
        }
        Item {
            width: parent.width
            height: parent.height/2
            QRoundRectangle {
                anchors.fill: parent
                radiusCorners: Qt.AlignLeft | Qt.AlignRight | Qt.AlignBottom
                radius: 24
                color: "#d2d2d2"
            }
            Column {
                anchors.centerIn: parent
                spacing: 5
                Repeater {
                    id: descList
                    delegate: Component {
                        Row {
                            spacing: 20
                            Rectangle {
                                height: 10
                                width: 10
                                color: "#0f1125"
                                opacity: 0.3
                                radius: 5
                                anchors.top:  parent.top
                                anchors.topMargin: control.isUS ? 15 : 20
                            }
                            QText {
                                color: "#1c0955"
                                opacity: 0.8
                                font.pixelSize: 30
                                text: modelData
                                width: 450
                                wrapMode: Text.WordWrap
                                anchors.verticalCenter: parent.verticalCenter
                            }
                        }
                    }
                }
            }
        }
    }
}
