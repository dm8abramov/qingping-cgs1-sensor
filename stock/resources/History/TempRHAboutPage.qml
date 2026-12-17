import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QAboutPage {
    name: qsTr("Temp & RH")
//    property string strTempRangeLow: isC ? " 20℃~24℃" : " 68℉~75℉";
//    property string strTempRangeHigh: isC ? " 23℃~26℃" : " 73℉~79℉";
    dataArea: TempRHTable {
        width: 720
        height: 357
    }
    evalutionDataList: airdataController.airTEMP.evalutionDataList
    evalutionValueList: airdataController.airTEMP.evalutionValueList
    advise: getAdvice(airdataController.airTEMP.rawValue, airdataController.airHUMI.rawValue)
    reference: qsTr("* Reference to ASHRAE-55")
    description: global.temperatureUnit === Global.CelUnit ? qsTr("Temp & RH description C") : qsTr("Temp & RH description F")

    function getAdvice(temp, humi) {
        if (airdataController.airTEMP.state === AirState.AbnormalState || airdataController.airTEMP.state === AirState.AbnormalState) {
            return qsTr("Sensor in error.");
        }
        if (temp < 20) {
            return qsTr("Temperature low. Time to turn on heating devices.");
        } else if (temp >= 28) {
            return qsTr("Temperature high. Time to turn on air conditioners.");
        } else if (temp < 20) {
            return qsTr("Very dry. Time to turn on humidifiers.");
        } else if (humi >= 85) {
            return qsTr("Very wet. Time to turn on dehumidifiers.");
        } else if (temp >= 26.5) {
            if (humi < 40) {
                return qsTr("Temperature slightly high. Wet. Time to turn on air conditioners and humidifiers.");
            } else if (humi < 60) {
                return qsTr("Temperature slightly high. Time to turn on air conditioners.");
            } else {
                return qsTr("Wet. Temperature slightly high. Time to turn on dehumidifiers and air conditioners.");
            }
        } else if (line2(temp) > humi) {
            return qsTr("Dry. Time to turn on humidifiers.");
        } else if (line1(temp) <= humi) {
            if (humi < 60) {
                return qsTr("Suitable temperature and humidity.");
            } else {
                return qsTr("Wet. Time to turn on dehumidifiers.");
            }
        } else {
            if (temp < 23) {
                if (humi < 40) {
                    return qsTr("Temperature slightly low. Slightly dry.");
                } else if (humi < 60) {
                    return qsTr("Temperature slightly low.");
                } else {
                    return qsTr("Wet. Temperature slightly low.");
                }
            } else if (temp <= 24) {
                if (humi < 40) {
                    return qsTr("Slightly dry.");
                } else if (humi < 60) {
                    return qsTr("Optimum temperature and humidity. Please keep it up.");
                } else {
                    return qsTr("Slightly wet.");
                }
            } else {
                if (humi < 40) {
                    return qsTr("Slightly dry.");
                } else {
                    return qsTr("Suitable temperature and humidity.");
                }
            }
        }
    }
    function line1(x) {
        return (840 - 25 * x ) / 4
    }
    function line2(x) {
        return (790 - 400 * x) / 13
    }
}
