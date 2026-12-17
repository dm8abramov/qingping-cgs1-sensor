import QtQuick 2.9
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

Item {
    implicitWidth: 720
    implicitHeight: 720
    PathView {
        id: pathView
        anchors.fill: parent
        anchors.leftMargin: 30
        anchors.rightMargin: 30
        anchors.bottomMargin: 30
        anchors.topMargin: 100
        interactive: false
        snapMode: PathView.SnapToItem
        model: ListModel {
            id: model
            Component.onCompleted: {
                append({state: "activated", primary: airdataController.airPM25});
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
        ColumnLayout {
            anchors.fill: parent
            spacing: 10
            QPositioner {
                id: positioner0
                Layout.preferredWidth: 660
                Layout.preferredHeight: 320
            }
            GridLayout {
                id: grid
                Layout.preferredWidth: 660
                Layout.fillHeight: true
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
        }


        path: Path {
            startX: positioner0.centerX; startY: positioner0.centerY
//            PathLine {
//                x: positioner0.centerX - (positioner0.centerX - (grid.x + positioner1.centerX))/4
//                y: positioner0.centerY
//            }
//            PathLine {
//                x: positioner0.centerX - (positioner0.centerX - (grid.x + positioner1.centerX))/2
//                y: positioner0.centerY
//            }
//            PathLine {
//                x: positioner0.centerX - (positioner0.centerX - (grid.x + positioner1.centerX))*3/4
//                y: positioner0.centerY
//            }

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
//            PathLine {
//                x: grid.x + positioner2.centerX - ((grid.x + positioner2.centerX) - positioner0.centerX)/4
//                y: positioner0.centerY
//            }
//            PathLine {
//                x: grid.x + positioner2.centerX - ((grid.x + positioner2.centerX) - positioner0.centerX)/2
//                y: positioner0.centerY
//            }
//            PathLine {
//                x: grid.x + positioner2.centerX - ((grid.x + positioner2.centerX) - positioner0.centerX)*3/4
//                y: positioner0.centerY
//            }
            PathLine {
                x: positioner0.centerX
                y: positioner0.centerY
            }
            PathPercent {
                value: 1.0
            }
        }
    }
    Component {
        id: airDelegate
        AirDatasCard {
            id: card
            state: model.state
            primary: model.primary
            secondary: model.secondary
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
            }
            Connections {
                target: pathView
                onCurrentIndexChanged: {
                    card.state = card.PathView.isCurrentItem ? "activated" : "deactivated"
                }
            }
        }
    }
    function restore() {
    }
}
