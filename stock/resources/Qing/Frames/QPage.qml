import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0

Item {
    id: control
    signal exited()
    signal depthChanged()
    property string title
    property Component content
    property Component waitingPage
    property Component errorPage
    property alias mainStackView: stackView
    property alias initialItem: stackView.initialItem
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    Image {
        id: background
        anchors.fill: parent
        source: Styles.windowBackground
    }
    QStackView {
        id: stackView
        anchors.fill: parent
        onDepthChanged: control.depthChanged()
    }
    content: QChildPage {
        title: control.title
        onExited: control.exited()
    }
    errorPage: QMsgPage {
        id: msgPage
        leftButtonVisible: true
        rightButtonVisible: false
        leftButtonText: qsTr("OK")
        content: Item {
            anchors.fill: parent
            anchors.leftMargin: 80
            anchors.rightMargin: 80
            QText {
                width: 600
                anchors.centerIn: parent
                opacity: 0.6
                color: "black"
                text: msgPage.text
                elide: Text.ElideMiddle
                wrapMode: Text.WordWrap
                verticalAlignment: Text.AlignVCenter
                horizontalAlignment: Text.AlignHCenter
            }
        }
        onLeftButtonClicked: {
            if (mainStackView.depth > 1) {
                mainStackView.pop(null)
            } else {
                control.exited()
            }
        }
        onExited: {
            if (mainStackView.depth > 1) {
                mainStackView.pop(null)
            } else {
                control.exited()
            }
        }
    }
    waitingPage: QChildPage {
        title: control.title
        onExited: control.exited()
        Image {
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.verticalCenter: parent.verticalCenter
            anchors.verticalCenterOffset: -60
            width: 80
            height: 80
            source: "qrc:/common/loading.png"
            NumberAnimation on rotation {
                running: true; from: 0; to: 360; loops: Animation.Infinite; duration: 2000
            }
        }
    }
    function isNetworkAvailable() {
        switch (wifiManager.state) {
        case WiFiState.ConnectedState:
            return true;
        case WiFiState.UnusableState:
            showError(qsTr("Cannot reach the server"))
            break;
        default:
            showError(qsTr("No internet connection"))
            break;
        }
        return false;
    }
    function showError(text) {
        mainStackView.push(errorPage, {"text": text})
    }
}

