import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    signal gotoDownloadApp()
    property var guideModel
    property int guideFontSize
    property var app: null
    initialItem: guidePage
    Component {
        id: guidePage
        QChildPage {
            title: qsTr("Connect to ") + control.title
            onExited: control.exited()
            ColumnLayout {
                anchors.fill: parent
                anchors.leftMargin: 60
                anchors.rightMargin: 60
                anchors.topMargin: 30
                anchors.bottomMargin: 30
                spacing: 20
                QGuideTable {
                    id: guide
                    Layout.fillWidth: true
                    Layout.fillHeight: true
                    fontSize: control.guideFontSize
                    model: control.guideModel
                }
                Item {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 50
                    QText {
                        anchors.centerIn: parent
                        font.pixelSize: 26
                        text: control.title + (control.title.endsWith('App') && Global.LANG_US !== global.language ? " " : "") + qsTr(" not installed?")
                        font.underline: true
                        opacity: 0.5
                    }
                    MouseArea {
                        anchors.fill: parent
                        onClicked: control.gotoDownloadApp()
                    }
                }
                QButton {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 80
                    text: qsTr("Next")
                    onClicked: {
                        if (isNetworkAvailable()) {
                            control.mainStackView.push(contentPage)
                            control.app.getPairCode()
                        }
                    }
                }
            }
        }
    }
    Component {
        id: contentPage
        QChildPage {
            title: qsTr("Connect to ") + control.title
            onExited: if (control.mainStackView.depth > 1) { control.mainStackView.pop() } else { control.exited() }
            QStackView {
                id: contentStackView
                anchors.fill: parent
                initialItem: pairCodePage
            }
            Component {
                id: pairCodePage
                Item {
                    Column {
                        width: 660
                        anchors.centerIn: parent
                        anchors.verticalCenterOffset: -60
                        spacing: 20
                        QText {
                            anchors.horizontalCenter: parent.horizontalCenter
                            width: 660
                            horizontalAlignment: Text.AlignHCenter
                            wrapMode: Text.WordWrap
                            text: qsTr("Please scan the QRCode:")
                        }
                        Rectangle {
                            anchors.horizontalCenter: parent.horizontalCenter
                            width: 310
                            height: 310
                            color: "white"
                            radius: 5
                            visible: control.isPairQRCode
                            Image {
                                anchors.fill: parent
                                anchors.margins: 5
                                fillMode: Image.PreserveAspectFit
                                source: "qrc:/modules/automation/jingdongAppAddDevice.png"
                            }
                        }
                        QText {
                            id: time
                            property int count: 300
                            anchors.horizontalCenter: parent.horizontalCenter
                            font.pixelSize: 30
                            color: "white"
                            opacity: 0.5
                            text: "MAC: " + global.wifiMAC
                        }
                    }
                }
            }
        }
    }
}
