import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0
import QtQuick.Controls 1.4
import Qing.Keyboards 1.0
import Qing.Snow 1.0


QPage {
    id: offsetValuePage
    property int type: 0
    property string title: ""
    property string unit: ""
    property string value: "0"
    property string operator: "+"
    property bool isPercent: false
    property bool isOneOffset: false
    property string percentageOffsetTip: ""
    property string valueOffsetTip: ""
    signal done()

    initialItem:
        QChildPage {
        id: valuePage
        confirmButtonVisible: true
        title:offsetValuePage.title
        onConfirmed:  {
            if (value && !isNaN(Number(value))) {
                const numberValue = Number(value) * (operator === "+" ? 1 : -1)
                if(isPercent){
                    global.setSensorPercentageOffset(type, numberValue)
                    global.setSensorValueOffset(type, 0);
                }else {
                    global.setSensorPercentageOffset(type, 0)
                    if(type === Global.AIR_TEMP && global.temperatureUnit === Global.KfcUnit) {
                        global.setSensorValueOffset(type, numberValue / 1.8);
                    }else {
                        global.setSensorValueOffset(type, numberValue);
                    }

                }
            }
            done();
        }
        onExited: offsetValuePage.exited()

        topItem:  Rectangle {
            id: deleteBtn
            height: 60
            width: 60
            color: "#1A1A1A"
            radius: 30
            anchors {
                verticalCenter: parent.verticalCenter
                right: parent.right
                rightMargin: 120
            }
            enabled: deleteBtn.visible
            Image {
                anchors.centerIn: parent
                width: 34
                height: 34
                source: "qrc:/button/delete.png"
            }
            QMouseArea {
                onClick: {
                    global.setSensorPercentageOffset(type, 0)
                    global.setSensorValueOffset(type, 0);
                    offsetValuePage.done()
                }
            }
        }


        ColumnLayout {
            spacing: 30
            anchors.horizontalCenter: parent.horizontalCenter
            QRichSwitch {
                id:operatorSwitch
                titles: ["+ " + qsTr("Add"), "- " + qsTr("Subtract")]
                value: offsetValuePage.value
                currentIndex: operator === "+" ? 0 : 1
                withInput: isOneOffset
                onSelected:  {
                    operator = index === 0 ? "+" : "-";
                }
                tip: isPercent ? "%" : unit
                onInput:  {
                    offsetValuePage.mainStackView.push(keyboardPage)
                }
            }

            QRichSwitch {
                id:offsetType
                visible: !isOneOffset
                enabled: !isOneOffset
                titles: [qsTr("Numerical"), qsTr("Percentage")]
                value: offsetValuePage.value
                withInput: true
                tip: isPercent ? "%" :unit
                currentIndex: isPercent  ? 1 : 0
                onSelected: {
                    offsetValuePage.value = "0";
                    // Numerical
                    console.log("onSelected:", index)
                    if(index === 0) {
                        isPercent = false
                    }else {
                        isPercent = true
                    }
                }

                onInput:  {
                    offsetValuePage.mainStackView.push(keyboardPage)
                }
            }
        }

    }

    Component {
        id:  keyboardPage
        QChildPage {
            title: offsetValuePage.title
            rightText: isPercent ? "%" : offsetValuePage.unit
            backIconDirection: Qt.UpArrow
            onExited: {
                if(qmlUtils.valueValid(type, Number(keyboard.text), isPercent)) {
                    offsetValuePage.value = keyboard.text
                    offsetValuePage.mainStackView.pop()
                }else {
                    keyboard.startAlert()
                }
            }

            Numeric {
                id: keyboard
                text: offsetValuePage.value
                alertText: isPercent ? percentageOffsetTip : valueOffsetTip;
            }
        }
    }

    Component.onCompleted:  {
        offsetValuePage.mainStackView.setAnimation2Vertical()
        removeBtnVisibel(!(offsetValuePage.value === "0" || offsetValuePage.value === ""))
    }

    onVisibleChanged:  {
        removeBtnVisibel(!(offsetValuePage.value === "0" || offsetValuePage.value === ""))
    }

    function removeBtnVisibel(v) {
        deleteBtn.visible = v
    }
}
