import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Styles 1.0

Item {
    id: control
    property alias timeVisible: time.visible
    implicitWidth: Styles.windowWidth
    implicitHeight: 72
    RowLayout {
        anchors.fill: parent
        anchors.leftMargin: 24
        anchors.rightMargin: 24
        spacing: 8
        WiFiIndicator {
            Layout.preferredWidth: 34
            Layout.fillHeight: true
            Layout.alignment: Qt.AlignVCenter
        }
        TimeIndicator {
            id: time
        }
        Item { Layout.fillWidth: true }
        BatteryIndicator {
            Layout.preferredWidth: 200
            Layout.fillHeight: true
            Layout.alignment: Qt.AlignVCenter
        }
    }
}
