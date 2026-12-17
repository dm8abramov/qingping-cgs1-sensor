import QtQuick 2.5
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.0
import Qing.Charts 1.0

QHourlyChart {
    id: control
    model: locationController.aqiFHList
    itemShowLabel: true
    firstTime: qsTr("Now")
    Component.onCompleted: {
        var length = locationController.aqiFHList.length;
        for (var i = 0; i < length; ++i) {
            if (Number(locationController.aqiFHList[i].value) > control.maxValue) {
                control.maxValue = Number(locationController.aqiFHList[i].value);
            }
            if (Number(locationController.aqiFHList[i].value) < control.minValue) {
                control.minValue = Number(locationController.aqiFHList[i].value);
            }
        }
        control.positionViewAtBeginning()
        control.currentIndex = 0;
    }
}

