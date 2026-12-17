import QtQuick 2.0
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3


Rectangle {
    // 是否有待输入内容
    property bool withInput: false
    // 待输入内容的值
    property string value: ""
    // 待输入内容提示内容（单位）
    property string tip: ""
    // 开关当前选中的 index
    property int currentIndex: 0
    // 开关的内容
    property var titles: []
    // 输入信号
    signal input()
    signal selected(int index)

    property color _backgroudColor: "#1A1A1A"
    property color _checkedColor: "#00C853"
    property color _defaultColor: "#313131"
    property int _height: withInput ? 237 : 128

    implicitWidth: 660
    implicitHeight: _height
    color: _backgroudColor
    radius: 40

    Switch {
        id: control
        anchors {
            horizontalCenter: parent.horizontalCenter
            top: parent.top
            topMargin: 30
        }
        checked: currentIndex === 1

        implicitWidth: 600
        implicitHeight: 68
        opacity: control.checkable ? 1 : 0.3
        QMouseArea{
            z: 0
            clickable: false
        }

        indicator: Rectangle {
            z: 1
            width: control.width
            height: control.height
            radius: 20
            color: "#1A1A1A"
            QMutilRadiusRectangle {
                id: left
                width: 297
                height: 68
                anchors.verticalCenter: parent.verticalCenter
                anchors.left: parent.left
                radiusArray: [20, 0, 0, 20]
                backgroud: control.checked ? _defaultColor : _checkedColor
                QText {
                    anchors.centerIn: parent
                    text: titles[0]
                }

                QMouseArea{
                    onClick: {
                        control.checked = false
                        currentIndex = 0
                        selected(0)
                    }
                }
            }
            QMutilRadiusRectangle {
                id: right
                width: 297
                height: 68
                anchors.verticalCenter: parent.verticalCenter
                backgroud: !control.checked ? _defaultColor : _checkedColor
                anchors.right: parent.right
                radiusArray: [0, 20, 20, 0]
                QText {
                    anchors.centerIn: parent
                    text: titles[1]
                }
                QMouseArea {
                    onClick: {
                        control.checked = true
                        currentIndex = 1
                        selected(1)
                    }
                }
            }
        }
    }

    Item {
        id: inputItem
        height: 80
        width: 600
        visible: withInput

        anchors {
            horizontalCenter: parent.horizontalCenter
            bottom: parent.bottom
            bottomMargin: 30
        }

        MouseArea {
            anchors.fill: parent
            onClicked: input()
            onCanceled: valueControl.opacity = 1.0
            onPressed: valueControl.opacity = 0.7
            onReleased: valueControl.opacity = 1.0
        }

        ColumnLayout {
            anchors.fill: parent
            RowLayout {
                height: 78
                implicitWidth: parent.width
                spacing: 10
                QText {
                    id: valueControl
                    Layout.fillWidth: true
                    text: value
                    horizontalAlignment: Text.AlignRight
                    Layout.alignment: Qt.AlignVCenter
                }
                QText {
                    text: tip
                    opacity: 0.5
                    Layout.alignment: Qt.AlignVCenter
                }
            }
            Rectangle {
                implicitWidth: parent.width
                height: 2
                color: "#ffffff"
                opacity: 0.6
            }
        }

    }

}
