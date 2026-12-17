import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0

ListView {
    id: control
    property var currentValue
    implicitWidth: 660
    implicitHeight: 80
    spacing: 20
    boundsBehavior: Flickable.StopAtBounds
    delegate: contactsDelegate
    Component {
        id: contactsDelegate
        Item {
            id: wrapper
            property string text: model.text
            property var value: model.value
            implicitWidth: 660
            implicitHeight: 80
            Rectangle {
                id: bg
                anchors.fill: parent
                color: "#1AFFFFFF"
                radius: 24
            }
            Item {
                anchors.fill: parent
                RowLayout {
                    anchors.fill: parent
                    anchors.leftMargin: 30
                    anchors.rightMargin: 30
                    spacing: 30
                    QText {
                        id: option
                        text: wrapper.text
                    }
                    QSpacer {}
                    Image {
                        visible: wrapper.ListView.isCurrentItem
                        source: "qrc:/common/checked.png"
                    }
                }
            }
            MouseArea {
                anchors.fill: parent
                onClicked: {
                    wrapper.ListView.view.currentIndex = index
                    control.currentValue = wrapper.value
                }
                onPressed: {
                    wrapper.opacity = 0.5
                }
                onReleased: {
                    wrapper.opacity = 1.0
                }
                onCanceled: {
                    wrapper.opacity = 1.0
                }
            }
        }
    }
    Component.onCompleted: {
        control.height = control.model.count * 100 - 20
        for (var i = 0;i < control.model.count;i++ ) {
            if (control.model.get(i).value === control.currentValue) {
                control.currentIndex = i
            }
        }
    }
    onModelChanged: control.height = control.count * 100 - 20
}
