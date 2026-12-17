import QtQuick 2.9
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0

Item {
    implicitWidth: 720
    implicitHeight: 720
    ColumnLayout {
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        anchors.bottomMargin: 30
        anchors.topMargin: 100
        spacing: 10
        Item {
            Layout.preferredWidth: 660
            Layout.preferredHeight: 320
            z: 1
            Image {
                id: background
                anchors.fill: parent
                source: Styles.windowBackground
            }
            Item {
                id: main
                width: 660
                height: 320
                AirDatasCard {
                    id: mainCard
                    state: "activated"
                    width: 660
                    height: 320
                    primary: airdataController.airPM25
                }
            }
        }
        PathView {
            id: pathView
            Layout.preferredWidth: 660
            Layout.fillHeight: true
            clip: true
            interactive: false
            snapMode: PathView.SnapToItem
            model: ListModel {
                id: model
                Component.onCompleted: {
                    append({state: "deactivated", primary: airdataController.airPM25});
                    append({state: "deactivated", primary: airdataController.airTVOC});
                    append({state: "deactivated", primary: airdataController.airCO2, secondary: airdataController.airPOA});
                    append({state: "deactivated", primary: airdataController.airHUMI, secondary: airdataController.airPMV});
                    append({state: "deactivated", primary: airdataController.airTEMP, secondary: airdataController.airPMV});
                }
            }
            delegate: airDelegate
            highlightRangeMode: PathView.StrictlyEnforceRange
            flickDeceleration: 100
            preferredHighlightBegin: 0.0
            preferredHighlightEnd: 0.0
            highlightMoveDuration: 300
            QPositioner {
                id: positioner0
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.top
                anchors.bottomMargin: 10 + 108
                width: 660
                height: 320
            }
            GridLayout {
                id: grid
                anchors.fill: parent
                columns: 2
                columnSpacing: 30
                rowSpacing: 40
                QPositioner {
                    id: positioner1
                    Layout.preferredWidth: 315
                    Layout.preferredHeight: 104
                }
                QPositioner {
                    id: positioner2
                    Layout.preferredWidth: 315
                    Layout.preferredHeight: 104
                }
                QPositioner {
                    id: positioner3
                    Layout.preferredWidth: 315
                    Layout.preferredHeight: 104
                }
                QPositioner {
                    id: positioner4
                    Layout.preferredWidth: 315
                    Layout.preferredHeight: 104
                }
            }
            path: Path {
                startX: positioner0.centerX; startY: positioner0.centerY
                PathLine {
                    x: grid.x + positioner1.centerX
                    y: positioner0.centerY
                }
                PathLine {
                    x: grid.x + positioner1.centerX
                    y: grid.y + positioner1.centerY
                }
                PathPercent {
                    value: 0.2
                }
                PathLine {
                    x: grid.x + positioner3.centerX
                    y: grid.y + positioner3.centerY
                }
                PathPercent {
                    value: 0.4
                }
                PathLine {
                    x: grid.x + positioner4.centerX
                    y: grid.y + positioner4.centerY
                }
                PathPercent {
                    value: 0.6
                }
                PathLine {
                    x: grid.x + positioner2.centerX
                    y: grid.y + positioner2.centerY
                }
                PathPercent {
                    value: 0.8
                }
                PathLine {
                    x: grid.x + positioner2.centerX
                    y: positioner0.centerY
                }
                PathLine {
                    x: positioner0.centerX
                    y: positioner0.centerY
                }
                PathPercent {
                    value: 1.0
                }
            }
            Component {
                id: airDelegate
                AirDatasCard {
                    id: card
                    state: model.state
                    primary: model.primary
                    secondary: model.secondary
                    opacity: PathView.isCurrentItem ? 0 : 1
                    onClicked: {
                        if (index == (pathView.currentIndex + 1)%5) {
                            pathView.movementDirection = PathView.Positive
                        } else if (index == (pathView.currentIndex + 2)%5) {
                            pathView.movementDirection = PathView.Positive
                        } else if ((index + 1)%5 == pathView.currentIndex) {
                            pathView.movementDirection = PathView.Negative
                        } else if ((index + 2)%5 == pathView.currentIndex) {
                            pathView.movementDirection = PathView.Negative
                        }
                        card.movementDirection = pathView.movementDirection
                        pathView.currentIndex = index
                        main.opacity = 0
                        mainCard.primary = card.primary
                        mainCard.secondary = card.secondary
                        if (PathView.Positive == pathView.movementDirection) {
                            startLeftToRight()
                        } else {
                            startRightToLeft()
                        }
                    }
                }
            }
        }
    }
    function restore() {
    }
    ParallelAnimation {
        id: leftToRight
        NumberAnimation {target: main; properties: "opacity"; from: 0; to:1; duration: 300; easing.type: Easing.Linear;loops: 1}
        NumberAnimation {target: main;  properties: "x"; from: -200; to:0; duration: 300; easing.type: Easing.Linear ;loops: 1}
    }
    ParallelAnimation {
        id: rightToLeft
        NumberAnimation {target: main; properties: "opacity"; from: 0; to:1; duration: 300; easing.type: Easing.Linear;loops: 1}
        NumberAnimation {target: main; properties: "x"; from: 200; to: 0; duration: 300; easing.type: Easing.Linear ;loops: 1}
    }
    function startLeftToRight() {
        leftToRight.start();
    }
    function startRightToLeft() {
        rightToLeft.start();
    }
    Item {
        z: 1
        width: 720
        height: 720
        visible: airdataController.isTVOCWarning
        MouseArea {
            anchors.fill: parent
        }
        TVOCWarning {
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.bottom: parent.bottom
            anchors.bottomMargin: 43
            onClosed: airdataController.closeTVOCWarning()
        }
    }
}
