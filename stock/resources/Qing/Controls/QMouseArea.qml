import QtQuick 2.0

MouseArea {
    id: qMouseArea
    property bool clickable: true
    anchors.fill: parent
    signal click()
    onCanceled: clickable ? parent.opacity = 1.0 : null
    onPressed: clickable ? parent.opacity = 0.7 : null
    onReleased: clickable ? parent.opacity = 1.0 : null
    onClicked: clickable ? click(): null
}
