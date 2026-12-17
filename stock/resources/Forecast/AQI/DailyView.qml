import QtQuick 2.5
import Qing.Controls 1.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.0
import Qing.Charts 1.0

QDailyChart {
    id: control
    itemShowLabel: true
    model: locationController.aqiFDList
    Component.onCompleted: {
        var length = locationController.aqiFDList.length;
        for (var i = 0; i < length; ++i) {
            if (Number(locationController.aqiFDList[i].maxValue) > control.maxValue) {
                control.maxValue = Number(locationController.aqiFDList[i].maxValue);
            }
            if (Number(locationController.aqiFDList[i].minValue) < control.minValue) {
                control.minValue = Number(locationController.aqiFDList[i].minValue);
            }
        }
        console.log("### "+control.maxValue + " " + control.minValue)
        control.positionViewAtBeginning()
        control.currentIndex = 0;
    }
}
