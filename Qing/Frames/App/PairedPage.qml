import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    signal gotoDownloadApp()
    signal gotoUnpaired()
    property string logo: ""
    property var app: null
    initialItem: connectedPage
    Component {
        id: connectedPage
        QChildPage {
            title: control.title
            onExited: control.exited()
            Column {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.verticalCenter: parent.verticalCenter
                anchors.verticalCenterOffset: -60
                spacing: 20
                Image {
                    anchors.horizontalCenter: parent.horizontalCenter
                    source: control.logo
                }
                QText {
                    anchors.horizontalCenter: parent.horizontalCenter
                    font.pixelSize: 26
                    horizontalAlignment: Text.AlignHCenter
                    text: qsTr("Connected")
                }
            }
            Item {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: button.top
                anchors.bottomMargin: 20
                width: 600
                height: 50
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
                id: button
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                anchors.bottomMargin: 30
                width: 600
                height: 80
                text: qsTr("Disconnect")
                onClicked: mainStackView.push(confirmPage)
            }
        }
    }
    Component {
        id: confirmPage
        QConfirmPage {
            text: qsTr("Are you sure you want to disconnect?")
            onConfirmed: {
                if (isNetworkAvailable()) {
                    control.app.removePair()
                    mainStackView.replace(waitingPage)
                }
            }
            onCanceled: mainStackView.pop()
        }
    }
    Component {
        id: disconnectedPage
        QChildPage {
            title: control.title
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
                    text: qsTr("Disonnected")
                }
            }
            QButton {
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                anchors.bottomMargin: 30
                width: 600
                height: 80
                text: qsTr("Done")
                onClicked: control.gotoUnpaired()
            }
        }
    }
    Connections {
        target: control.app
        onIsPairedChanged: {
            if (!control.app.isPaired) {
                mainStackView.replace(disconnectedPage)
            }
        }

        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case AppError.RemovePairError:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            default:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            }
        }
    }
}
