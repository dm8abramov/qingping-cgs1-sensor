import QtQuick 2.5
import Qing.Controls 1.0
import QtQuick.Layouts 1.0

ListView {
    id: control
    property string firstTime: ""
    property string lastTime: ""
    property double maxValue: -99999
    property double minValue: 99999
    property int leftOffset: 29
    property int rightOffset: 29
    property bool itemShowLabel: false
    property int itemWidth: 124
    property bool checkabled: false

    property string valueString: "--"
    property color valueColor: "gray"
    property string timeString: ""
    property string datetimeString: ""
    property string unitString: ""

    spacing: 0
    orientation: ListView.Horizontal
    displayMarginBeginning: 2600
    displayMarginEnd: 2600
    header: Item {
        width: control.leftOffset
        height: parent.width
    }
    footer: Item {
        width: control.rightOffset
        height: parent.width
    }
    delegate: Item {
        id: wrapper
        width: control.itemWidth
        height: control.height
        property bool valid: !qmlUtils.isErrorData(modelData.value)
        clip: false
        ColumnLayout {
            anchors.fill: parent
            spacing: 15
            QHourlyItem {
                Layout.preferredWidth: parent.width
                Layout.fillHeight: true
                Layout.alignment: Qt.AlignHCenter
                value: Number(modelData.value)
                precent: control.maxValue == control.minValue ? 1.0 : (value - control.minValue)/(control.maxValue - control.minValue)
                barColor: modelData.valueColor
                labelVisible: control.itemShowLabel
                checkabled: control.checkabled
                checked: wrapper.ListView.isCurrentItem
                valid: wrapper.valid
                onCheckedChanged: {
                    if (checked) {
                        control.valueString = modelData.value
                        control.valueColor = modelData.valueColor
                        control.timeString = modelData.timeString
                        control.datetimeString = modelData.datetimeString
                        control.unitString = modelData.unitString
                    }
                }
            }
            Item {
                Layout.preferredWidth: parent.width
                Layout.preferredHeight: 30
                Layout.alignment: Qt.AlignHCenter
                QText {
                    id: timeText
                    anchors.centerIn: parent
                    opacity: modelData.isShowTime ? 0.5 : 0.0
                    clip: false
                    elide: Text.ElideNone
                    horizontalAlignment: Text.AlignHCenter
                    verticalAlignment: Text.AlignVCenter
                    text: modelData.timeString
                }
            }
        }
        MouseArea {
            anchors.fill: parent
            onClicked: control.currentIndex = model.index
        }
        Component.onCompleted: {
            if (("" !== control.firstTime) && (0 === model.index)) {
                 timeText.text = control.firstTime
            }
            if (("" !== control.lastTime) && ((control.count - 1) === model.index)) {
                 timeText.text = control.lastTime
            }
        }
    }
}
