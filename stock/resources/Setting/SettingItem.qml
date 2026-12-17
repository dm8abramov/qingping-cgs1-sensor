import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    id: control
    signal clicked()
    property string url
    property alias icon: img.source
    property alias name: text.text
    property alias tipVisible: tip.visible
    implicitWidth: 334
    implicitHeight: 100

    Rectangle {
        id: background
        anchors.fill: parent
        radius: 24
        color: "#1affffff"
    }
    Rectangle {
        id: tip
        width: 30
        height: 30
        radius: 15
        smooth: true
        visible: false
        color: "#c41163"
        z:1
        anchors{
            top: parent.top
            topMargin: 15
            left: parent.left
            leftMargin: 60
        }
        QText {
            anchors.centerIn: parent
            text: "1"
        }
    }
    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 27
        spacing: 15
        Image {
            id: img
        }
        QText {
            id: text
            Layout.preferredWidth: 222
            wrapMode: Text.WordWrap
            clip: true
        }
        Item {
            Layout.fillWidth: true
        }
    }
    MouseArea{
        anchors.fill: parent
        onClicked: control.clicked()
        onPressed: control.opacity = 0.3
        onReleased: control.opacity = 1.0
        onCanceled: control.opacity = 1.0
    }
}
