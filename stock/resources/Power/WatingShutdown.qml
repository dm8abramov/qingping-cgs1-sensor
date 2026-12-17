import QtQuick 2.0
import Qing.Controls 1.0
import Qing.Styles 1.0
import Qing.Frames 1.0

QPage {
    initialItem: Item {
        Image {
            anchors.centerIn: parent
            source: "qrc:/common/loading.png"
            NumberAnimation on rotation {
                from: 0; to: 360; running: true; loops: Animation.Infinite; duration: 1000
            }
        }
    }
}
