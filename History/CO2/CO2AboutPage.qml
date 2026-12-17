import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airCO2.name
    valueString: airdataController.airCO2.valueString
    valueColor: airdataController.airCO2.evalutionColor
    unitString: airdataController.airCO2.unitString
    evalutionDataList: airdataController.airCO2.evalutionDataList
    evalutionValueList: airdataController.airCO2.evalutionValueList
    reference: qsTr("* Reference to China Standard GB/T 18883-2002")
    description: qsTr("CO2 description")
}
