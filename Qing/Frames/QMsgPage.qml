import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0

Item {
    id: control
    signal exited()
    signal leftButtonClicked()
    signal rightButtonClicked()
    property string title
    property string text
    property bool closeButtonVisible: false
    property bool leftButtonVisible: true
    property bool rightButtonVisible: true
    property string leftButtonText: "Left Button"
    property string rightButtonText: "Right Button"
    default property Component content
    property Component footer
    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight

    Image {
        id: background
        anchors.fill: parent
        source: Styles.windowBackground
    }
    ColumnLayout {
        anchors.fill: parent
        anchors.topMargin: 110
        anchors.leftMargin: 60
        anchors.rightMargin: 60
        anchors.bottomMargin: 110
        spacing: 60
        Rectangle {
            Layout.fillWidth: true
            Layout.fillHeight: true
            color: "white"
            radius: 24
            QImageButton {
                id: closeButton
                anchors.top: parent.top
                anchors.topMargin: 30
                anchors.right: parent.right
                anchors.rightMargin: 30
                mouseAreaMargins: -30
                width: 28
                height: 28
                source: "qrc:/common/cancel_normal.png"
                visible: control.closeButtonVisible
                onClicked: control.exited()
                onPressed: source = "qrc:/common/cancel_pressed.png"
                onReleased: source = "qrc:/common/cancel_normal.png"
                enabled: control.enabled
            }
            Loader {
                anchors.fill: parent
                sourceComponent: content
            }
        }
        Loader {
            Layout.fillWidth: true
            Layout.preferredHeight: 80
            sourceComponent: footer
        }
    }
    content: Item {
        anchors.fill: parent
        Column {
            anchors.centerIn: parent
            anchors.left: parent.left
            anchors.leftMargin: 80
            anchors.right: parent.right
            anchors.rightMargin: 80
            spacing: 20
            QText {
                anchors.horizontalCenter: parent.horizontalCenter
                horizontalAlignment: Text.AlignHCenter
                width: 400
                color: "black"
                text: control.title
                visible: text == "" ? false : true
                elide: Text.ElideMiddle
            }
            QText {
                anchors.horizontalCenter: parent.horizontalCenter
                font.pixelSize: 26
                color: "black"
                opacity: 0.6
                text: control.text
                visible: text == "" ? false : true
                elide: Text.ElideMiddle
            }
        }
    }
    footer: Item {
        anchors.fill: parent
        RowLayout {
            anchors.fill: parent
            spacing: 60
            QButton {
                id: leftButton
                Layout.fillWidth: true
                Layout.preferredHeight: 80
                visible: control.leftButtonVisible
                text: control.leftButtonText
                onClicked: control.leftButtonClicked()
                enabled: control.enabled
            }
            QButton {
                id: rightButton
                Layout.fillWidth: true
                Layout.preferredHeight: 80
                visible: control.rightButtonVisible
                text: control.rightButtonText
                onClicked: control.rightButtonClicked()
                enabled: control.enabled
            }
        }
    }
}
