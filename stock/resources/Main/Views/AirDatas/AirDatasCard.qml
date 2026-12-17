import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Snow 1.0

Item {
    id: control
    signal clicked()
    property var primary : null
    property var secondary: null
    property bool preview: true
    property int fontSize: 36
    property int numFontSize: 200
    property int duation: 300
    property var movementDirection: PathView.Positive
    clip: true
    MouseArea {
        anchors.fill: parent
        onClicked: {
            if ("deactivated" === control.state) {
                control.clicked()
            }
        }
    }
    onXChanged: {
        if ("activated" === state) {
            if (control.movementDirection === PathView.Positive) {
                control.x = 0;
            } else {
                control.x = 660 - control.width
            }
        }
    }
    state: "deactivated"
    states: [
        State {
            name: "activated"
            PropertyChanges { target: control; width: 660; height: 320; fontSize: 36; numFontSize: 200 }
            PropertyChanges { target: evalutionLine; anchors.bottomMargin: 20; width: 660 }
            PropertyChanges { target: mainLayout; anchors.bottomMargin: 20; spacing: 30 }
            PropertyChanges { target: nameBar; Layout.preferredHeight: 40 }
            PropertyChanges { target: valueBar; Layout.preferredHeight: 141 }
            PropertyChanges { target: unitItem; anchors.leftMargin: 20 }
            PropertyChanges { target: numItem; anchors.leftMargin: -13; font.pixelSize: 200; }
            PropertyChanges { target: activeArea; opacity: 1.0; }
            PropertyChanges { target: stateStackLayout; opacity: 1.0; }
        },
        State {
            name: "deactivated"
            PropertyChanges { target: control; width: 315; height: 104; fontSize: 30; numFontSize: 60 }
            PropertyChanges { target: evalutionLine; anchors.bottomMargin: 0; width: 315 }
            PropertyChanges { target: mainLayout; anchors.bottomMargin: 15; spacing: 15 }
            PropertyChanges { target: nameBar; Layout.preferredHeight: 30 }
            PropertyChanges { target: valueBar; Layout.preferredHeight: 45 }
            PropertyChanges { target: unitItem; anchors.leftMargin: 15 }
            PropertyChanges { target: numItem; anchors.leftMargin: 0; font.pixelSize: 60;}
            PropertyChanges { target: activeArea; opacity: 0.0; }
            PropertyChanges { target: stateStackLayout; opacity: 0.0; }
        }
    ]
    transitions: [
        Transition {
            from: "deactivated"
            to: "activated"
            SequentialAnimation {
                ParallelAnimation {
                    NumberAnimation { properties: "height,Layout.preferredHeight,anchors.leftMargin"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { properties: "font.pixelSize"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { properties: "anchors.bottomMargin,spacing"; duration: control.duation/2; easing.type: Easing.Linear }
                }
                ParallelAnimation {
                    NumberAnimation { target: control; properties: "width"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { target: evalutionLine; properties: "width"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { target: stateStackLayout; properties: "opacity"; duration: control.duation/2; easing.type: Easing.Linear }
                }
                ParallelAnimation {
                    NumberAnimation { target: activeArea;  properties: "opacity"; duration: control.duation/2; easing.type: Easing.Linear }
                }

            }
        },
        Transition {
            from: "activated"
            to: "deactivated"
            SequentialAnimation {
                ParallelAnimation {
                    NumberAnimation { target: control; properties: "width"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { target: evalutionLine; properties: "width"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { target: activeArea;  properties: "opacity"; duration: control.duation/2; easing.type: Easing.Linear }
                }
                ParallelAnimation {
                    NumberAnimation { target: statusBar; properties: "opacity"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { properties: "font.pixelSize"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { properties: "height,Layout.preferredHeight"; duration: control.duation/2; easing.type: Easing.Linear }
                    NumberAnimation { properties: "anchors.bottomMargin,spacing"; duration: control.duation/2; easing.type: Easing.Linear }
                }
            }
        }
    ]

    Item {
        anchors.fill: parent
        ColumnLayout {
            id: mainLayout
            anchors.top: parent.top
            anchors.bottom: evalutionLine.top
            anchors.bottomMargin: 20
            width: parent.width
            spacing: 30
            Item {
                id: nameBar
                Layout.fillWidth: true
                Layout.preferredHeight: 36
                Layout.leftMargin: 4
                Row {
                    anchors.fill: parent
                    spacing: 20
                    QText {
                        anchors.verticalCenter: parent.verticalCenter
                        font.pixelSize: control.fontSize
                        font.weight: Font.Light
                        text: control.primary ? control.primary.name : ""
                    }
                    QText {
                        id: timeText
                        anchors.verticalCenter: parent.verticalCenter
                        horizontalAlignment: Text.AlignLeft
                        verticalAlignment: Text.AlignVCenter
                        opacity: 0.5
                        font.pixelSize: 24
                        visible: control.state == "deactivated" ? AirState.InitializingState === primary.state : false
                        text: primary.remainingTimeString
                    }
                    Image {
                        anchors.verticalCenter: parent.verticalCenter
                        width: 20
                        height: 20
                        source: "qrc:/main/label/refresh.png"
                        NumberAnimation on rotation {
                            running: true; from: 0; to: 360; loops: Animation.Infinite; duration: 2000
                        }
                        visible: control.state == "deactivated" ? AirState.PreparingState === primary.state : false
                    }
                }
            }
            Item {
                id: valueBar
                Layout.fillWidth: true
                Layout.preferredHeight: 141
                Layout.leftMargin: 4
                QNumber {
                    id: numItem
                    anchors.left: parent.left
                    anchors.leftMargin: -13
                    anchors.verticalCenter: parent.verticalCenter
                    font.pixelSize: control.numFontSize
                    horizontalAlignment: Text.AlignLeft
                    verticalAlignment: Text.AlignVCenter
                    text: {
                        if (primary) {
                            if (AirState.PreparingState === primary.state) {
                                return "0"
                            } else {
                                return primary.valueString
                            }
                        }
                        return "0";
                    }
                    opacity: {
                        switch (primary.state) {
                        case AirState.AbnormalState:
                        case AirState.PreparingState:
                        case AirState.InitializingState:
                        case AirState.DisabledState:
                            return 0.5;
                        default:
                            return 1.0;
                        }
                    }
                }
                QText {
                    id: unitItem
                    anchors.left: numItem.right
                    anchors.leftMargin: 20
                    anchors.bottom: parent.bottom
                    anchors.bottomMargin: 0
                    text: control.primary ? control.primary.unitString : ""
                    opacity: 0.5
                    font.pixelSize: control.fontSize
                }
                MouseArea {
                    anchors.top: valueBar.top
                    anchors.bottom: valueBar.bottom
                    anchors.left: numItem.left
                    anchors.right: unitItem.right
                    propagateComposedEvents: true
                    onClicked: {
                        if ("activated" === control.state) {
                            switch (control.primary.airType) {
                            case Global.AIR_CO2:
                                openPage("qrc:/History/CO2/CO2AboutPage.qml")
                                break;
                            case Global.AIR_PM25:
                                openPage("qrc:/History/PM25/PM25AboutPage.qml")
                                break;
                            case Global.AIR_TVOC:
                                openPage("qrc:/History/TVOC/TVOCAboutPage.qml")
                                break;
                            case Global.AIR_TEMP:
                                openPage("qrc:/History/TempRHAboutPage.qml")
                                break;
                            case Global.AIR_HUMI:
                                openPage("qrc:/History/TempRHAboutPage.qml")
                                break;
                            default:
                                break;
                            }
                        }
                        mouse.accepted = false
                    }
                }
            }
            StackLayout {
                id: stateStackLayout
                Layout.fillWidth: true
                Layout.preferredHeight: 30
                currentIndex: {
                    switch (primary.state) {
                    case AirState.PreparingState:
                        return 1;
                    case AirState.InitializingState:
                        return 2;
                    case AirState.AbnormalState:
                        return 3;
                    case AirState.DisabledState:
                        return 4;
                    default:
                        return 0;
                    }
                }
                QText {
                    id: statusBar
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                    Layout.alignment: Qt.AlignLeft | Qt.AlignVCenter
                    visible: AirState.CollectingState === primary.state
                    font.pixelSize: 30
                    text: control.primary ? control.primary.evalutionDescription : ""
                }
                QText {
                    id: detectingBar
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                    Layout.alignment: Qt.AlignLeft | Qt.AlignVCenter
                    font.pixelSize: 30
                    text: qsTr("Detecting") + "..."
                    opacity: 0.5
                }
                Item {
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                    Layout.alignment: Qt.AlignLeft | Qt.AlignVCenter
                    Row {
                        anchors.fill: parent
                        spacing: 20
                        QText {
                            id: initializingBar
                            anchors.verticalCenter: parent.verticalCenter
                            font.pixelSize: 30
                            text: qsTr("Initializing") + "..." + " " + primary.remainingTimeString
                            opacity: 0.5
                        }
                        QImageButton {
                            anchors.verticalCenter: parent.verticalCenter
                            visible: Global.AIR_TVOC === control.primary.airType
                            width: 36
                            height: 36
                            source: "qrc:/main/label/about.png"
                            mouseAreaMargins: -20
                            onClicked: {
                                openPage("qrc:/Main/Views/AirDatas/TVOCInitialization.qml")
                            }
                        }
                    }
                }
                QText {
                    id: abnormalBar
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                    Layout.alignment: Qt.AlignLeft
                    font.pixelSize: 30
                    text: qsTr("Abnormal")
                    opacity: 0.5
                }
                QText {
                    id: disabledBar
                    Layout.fillWidth: true
                    Layout.preferredHeight: 30
                    Layout.alignment: Qt.AlignLeft
                    font.pixelSize: 30
                    text: qsTr("Disabled")
                    opacity: 0.5
                }
            }
        }
        QLevelLine {
            id: evalutionLine
            anchors.bottom: parent.bottom
            anchors.bottomMargin: 20
            width: 660
            height: 6
            color: control.primary ? control.primary.evalutionColor : "white"
            Behavior on color {
                ColorAnimation { duration: 1000 }
            }
        }
        Item {
            id: activeArea
            anchors.fill: parent
            onOpacityChanged: {
                if (0 == opacity) {
                    visible = false;
                } else {
                    visible = true;
                }
            }
            Item {
                id: subItem
                anchors.right: parent.right
                y: 173
                width: 150
                height: 40
                visible: control.secondary ? true : false
                RowLayout {
                    anchors.fill: parent
                    spacing: 10
                    QSpacer {}
                    QText {
                        Layout.alignment: Qt.AlignVCenter
                        font.pixelSize: 30
                        text: control.secondary ? control.secondary.name : ""
                    }
                    QText {
                        Layout.alignment: Qt.AlignVCenter
                        font.pixelSize: 30
                        color: control.secondary ? control.secondary.evalutionColor : "white"
                        text: control.secondary ? control.secondary.valueString : "--"
                        Behavior on color {
                            ColorAnimation { duration: 1000 }
                        }
                    }
                    Image {
                        Layout.alignment: Qt.AlignVCenter
                        source: "qrc:/common/enter.png"
                        opacity: 0.5
                    }
                }
                MouseArea {
                    anchors.fill: parent
                    onClicked: {
                        switch (control.secondary.airType) {
                        case Global.AIR_POA:
                            openPage("qrc:/History/POA/POAHistoryPage.qml")
                            break;
                        case Global.AIR_PMV:
                            openPage("qrc:/History/PMV/PMVHistoryPage.qml")
                            break;
                        default:
                            break;
                        }
                    }
                }
            }
            QImageButton {
                anchors.right: parent.right
                y: subItem.visible ? 43 : 120
                width: 80
                height: 80
                source: "qrc:/main/button/button_history.png"
                onClicked: {
                    switch (control.primary.airType) {
                    case Global.AIR_CO2:
                        openPage("qrc:/History/CO2/CO2HistoryPage.qml")
                        break;
                    case Global.AIR_PM25:
                        openPage("qrc:/History/PM25/PM25HistoryPage.qml")
                        break;
                    case Global.AIR_TVOC:
                        openPage("qrc:/History/TVOC/TVOCHistoryPage.qml")
                        break;
                    case Global.AIR_TEMP:
                        openPage("qrc:/History/TEMP/TEMPHistoryPage.qml")
                        break;
                    case Global.AIR_HUMI:
                        openPage("qrc:/History/HUMI/HUMIHistoryPage.qml")
                        break;
                    default:
                        break;
                    }
                }
            }
        }
    }
}
