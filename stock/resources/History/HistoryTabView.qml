import QtQuick 2.0
import QtQuick.Controls 1.4
import Qing.Frames 1.0
import Qing.Controls 1.0

QChildPage {
    id: control
    title: "History"
    signal gotoAbout();
    topItem: QImageButton {
        anchors.right: parent.right
        anchors.rightMargin: 30
        anchors.verticalCenter: parent.verticalCenter
        width: 36
        height: 36
        source: "qrc:/common/about.png"
        mouseAreaMargins: -30
        onClicked: control.gotoAbout()
    }
    QTabView1 {
        anchors.fill: parent
        anchors.bottomMargin: 20
        Tab {
            title: "24" + " " + qsTr("Hours")
            HourlyView {
                anchors.fill: parent
                anchors.topMargin: 5
                anchors.bottomMargin: 57
            }
        }
        Tab {
            title: "30" + " " + qsTr("Days")
            DailyView {
                anchors.fill: parent
                anchors.topMargin: 5
                anchors.bottomMargin: 57
            }
        }
    }
}
