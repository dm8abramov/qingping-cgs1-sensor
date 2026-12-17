import QtQuick 2.5
import QtQuick.Layouts 1.0
import Qing.Controls 1.0

ListView {
    id: control
    property string firstTime: ""
    property string lastTime: ""
    property double maxValue: -99999
    property double minValue: 99999
    property int leftOffset: 29
    property int rightOffset: 29
    property bool leftToRight: true
    property bool itemShowLabel: false
    property int itemWidth: 124

    property bool checkabled: false

    property string minValueString: "--"
    property color minValueColor: "gray"

    property string maxValueString: "--"
    property color maxValueColor: "gray"

    property string dateString: ""
    property string unitString: ""

    implicitWidth: 720
    implicitHeight: 500
    spacing: 0
    orientation: ListView.Horizontal
    displayMarginBeginning: control.itemWidth * 30
    displayMarginEnd: control.itemWidth * 30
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
        height: control.height
        width: control.itemWidth
        property bool valid: !qmlUtils.isErrorData(modelData.maxValue) && !qmlUtils.isErrorData(modelData.minValue)
        ColumnLayout {
            anchors.fill: parent
            spacing: 20
            QDailyItem {
                id: bar
                Layout.fillWidth: true
                Layout.fillHeight: true
                labelVisible: control.itemShowLabel
                maxValue: Number(modelData.maxValue)
                minValue: Number(modelData.minValue)
                maxSpotColor: modelData.maxValueColor
                minSpotColor: modelData.minValueColor
                yPrecent: control.maxValue == control.minValue ? 0.5 : (control.maxValue - bar.maxValue)/(control.maxValue - control.minValue)
                heightPrecent: control.maxValue == control.minValue ? 0.0 : (bar.maxValue - bar.minValue)/(control.maxValue - control.minValue)
                checkabled: control.checkabled
                checked: wrapper.ListView.isCurrentItem
                valid: !qmlUtils.isErrorData(modelData.maxValue) && !qmlUtils.isErrorData(modelData.minValue)
                onCheckedChanged: {
                    if (checked) {
                        control.maxValueString = modelData.maxValue
                        control.maxValueColor = modelData.maxValueColor
                        control.minValueString = modelData.minValue
                        control.minValueColor = modelData.minValueColor

//                        control.dateString = modelData.dateString
                        control.dateString = dateText.text
                        control.unitString = modelData.unitString
                    }
                }
            }
            Item {
                Layout.preferredWidth: parent.width
                Layout.preferredHeight: 30
                Layout.alignment: Qt.AlignHCenter
                QText {
                    id: dateText
                    anchors.centerIn: parent
                    opacity: 0.5
                    text: modelData.dateString
                }
            }
        }
        MouseArea {
            anchors.fill: parent
            onClicked: control.currentIndex = model.index
        }
        Component.onCompleted: {
            if (("" !== control.firstTime) && (0 === model.index)) {
                 dateText.text = control.firstTime
            }
            if (("" !== control.lastTime) && ((control.count - 1) === model.index)) {
                 dateText.text = control.lastTime
            }
        }
    }
}
