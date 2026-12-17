import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    signal gotoDownloadApp()
    signal gotoPaired()
    property var guideModel
    property int guideFontSize
    property bool isNeedGuide: true
    property bool isPairQRCode: false
    property var app: null
    initialItem: control.isNeedGuide? guidePage : contentPage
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
                initialItem: loadingPage
            }
            Component {
                id: loadingPage
                Item {
                    Image {
                        anchors.horizontalCenter: parent.horizontalCenter
                        anchors.verticalCenter: parent.verticalCenter
                        anchors.verticalCenterOffset: -60
                        width: 80
                        height: 80
                        source: "qrc:/button/refresh.png"
                        NumberAnimation on rotation {
                            running: true; from: 0; to: 360; loops: Animation.Infinite; duration: 2000
                        }
                    }
                }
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
                            text: control.isPairQRCode ? qsTr("Please scan the QRCode:") : qsTr("Enter the following verification code on your mobile:")
                        }
                        QNumber {
                            anchors.horizontalCenter: parent.horizontalCenter
                            color: "#314efd"
                            font.pixelSize: 120
                            font.letterSpacing: 20
                            text: control.app.pairCode
                            visible: !control.isPairQRCode
                        }
                        Rectangle {
                            anchors.horizontalCenter: parent.horizontalCenter
                            width: 310
                            height: 310
                            color: "white"
                            radius: 5
                            visible: control.isPairQRCode
                            QQRCode {
                                anchors.fill: parent
                                anchors.margins: 5
                                value: control.app.pairCode
                            }
                        }
                        QText {
                            id: time
                            property int count: 300
                            anchors.horizontalCenter: parent.horizontalCenter
                            font.pixelSize: 30
                            color: "white"
                            opacity: 0.5
                            text: padValue(parseInt(time.count/60)) + ":" + padValue(time.count%60)
                            Timer {
                                id: timer
                                interval: 1000
                                running: time.count > 0
                                repeat: true
                                onTriggered: {
                                    time.count--;
                                }
                                onRunningChanged: {
                                    if (!timer.running) {
                                        contentStackView.replace(timeoutPage)
                                    }
                                }
                            }
                        }
                    }
                }
            }

            Component {
                id: timeoutPage
                Item {
                    QImageButton {
                        id: refreshButton
                        anchors.horizontalCenter: parent.horizontalCenter
                        anchors.verticalCenter: parent.verticalCenter
                        anchors.verticalCenterOffset: -60
                        mouseAreaMargins: -30
                        width: 80
                        height: 80
                        source: "qrc:/button/refresh.png"
                        NumberAnimation on rotation {
                            id: animation
                            running: false; from: 0; to: 360; loops: Animation.Infinite; duration: 2000
                        }
                        onClicked: {
                            if (isNetworkAvailable()) {
                                animation.start()
                                control.app.getPairCode()
                            }
                        }
                    }
                    QText {
                        anchors.horizontalCenter: parent.horizontalCenter
                        anchors.top: refreshButton.bottom
                        anchors.topMargin: 20
                        text: qsTr("Timed out.  Please refresh.")
                    }
                }
            }
            Connections {
                target: control.app
                onGetPairCodeFinished: {
                    contentStackView.replace(pairCodePage)
                }
            }
        }
    }
    Component {
        id: connectedPage
        QChildPage {
            title: qsTr("Connect to ") + control.title
            onExited: control.exited()
            Column {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.verticalCenter: parent.verticalCenter
                anchors.verticalCenterOffset: -60
                spacing: 20
                Image {
                    anchors.horizontalCenter: parent.horizontalCenter
                    source: "qrc:/common/done.png"
                }
                QText {
                    anchors.horizontalCenter: parent.horizontalCenter
                    font.pixelSize: 26
                    text: qsTr("Connected")
                }
            }
            QButton {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                anchors.bottomMargin: 30
                width: 600
                height: 80
                text: qsTr("Done")
                onClicked: control.gotoPaired()
            }
        }
    }
    Connections {
        target: control.app
        onIsPairedChanged: {
            if (control.app.isPaired) {
                control.mainStackView.replace(connectedPage)
            }
        }

        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case AppError.GetPairCodeError:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            default:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            }
        }
    }
    function padValue(value) {
        return (value < 10) ? "0" + value : value;
    }
}
