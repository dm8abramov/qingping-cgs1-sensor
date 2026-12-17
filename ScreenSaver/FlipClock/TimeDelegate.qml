import QtQuick 2.0
import Qing.Controls 1.0

Component {
    Item {
        property var model
        implicitWidth: 191
        implicitHeight: 190
        Row {
            anchors.centerIn: parent
            spacing: 20
            QCanvasImage {
                id:image0
                height: 190
                width: 94
            }
            QCanvasImage {
                id:image1
                height: 190
                width: 94
            }
        }
        onModelChanged: {
            if (model && (model.length === 2)) {
                image0.source = "qrc:/screensaver/number/large/"+model[0]+".png"
                image1.source = "qrc:/screensaver/number/large/"+model[1]+".png"
            } else {
                image0.source = ""
                image1.source = ""
                return
            }
        }
        Component.onCompleted: {
            if (model && model.length === 2) {
                image0.source = "qrc:/screensaver/number/large/"+model[0]+".png"
                image1.source = "qrc:/screensaver/number/large/"+model[1]+".png"
            } else {
                image0.source = ""
                image1.source = ""
                return
            }
        }
    }
}
