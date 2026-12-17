import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0

/* 子界面基础类, 设置界面基类，默认包含顶栏，需要设置title */
Item {
    id: control
    signal exited()
    signal confirmed()
    property alias title: text.text
    property alias topItem: topBar.children
    default property alias contentItem: container.data
    property alias topBarVisible: topBarLayout.visible
    property alias confirmButtonVisible: confirmButton.visible
    property int backIconDirection: Qt.LeftArrow
    property alias rightText: right.text
    property string backType: "back"

    implicitWidth: Styles.windowWidth
    implicitHeight: Styles.windowHeight
    readonly property var _dirRotation: {
        3: 0,   //Qt::LeftArrow
        4: 180, //Qt::RightArrow
        1: 90,  //Qt::UpArrow
        2: -90  //Qt::DownArrow
    }
    Image {
        id: background
        anchors.fill: parent
        source: Styles.windowBackground
    }
    QStackView {
        id: stackView
        anchors.fill: parent
        initialItem: ColumnLayout {
            anchors.fill: parent
            spacing: 0
            /* 顶栏，包括返回按钮和界面标题 */
            Item {
                id: topBar
                Layout.fillWidth: true
                Layout.preferredHeight: 120
                RowLayout {
                    id: topBarLayout
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    spacing: 40
                    QImageButton {
                        Layout.preferredWidth: 60
                        Layout.preferredHeight: 60
                        mouseAreaMargins: -30
                        onClicked: control.exited()
                        source: backType === "close" ? "qrc:/button/cancel.png" : "qrc:/button/back.png"
                        rotation:  _dirRotation[backIconDirection] || 0
                    }
                    QText {
                        id: text
                        Layout.maximumWidth: 400
                        color: "white"
                        elide: Text.ElideMiddle
                    }
                    Item {
                        Layout.fillWidth: true
                    }
                    QText{
                        id: right
                        visible: rightText !== ""
                        color: "#FEFEFE"
                        opacity: 0.5
                        elide: Text.ElideMiddle
                        Layout.maximumWidth: 100
                        Layout.margins: {right:30}
                    }
                    QImageButton {
                        id: confirmButton
                        visible: false
                        Layout.preferredWidth: 60
                        Layout.preferredHeight: 60
                        mouseAreaMargins: -30
                        source: "qrc:/button/confirm.png"
                        onClicked: control.confirmed()
                    }
                }
            }
            /* 界面主体部分 */
            Item {
                id: container
                clip: true
                Layout.fillWidth: true
                Layout.fillHeight: true
            }
        }
    }
}

