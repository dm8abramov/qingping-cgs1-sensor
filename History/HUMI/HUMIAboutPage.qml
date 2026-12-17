import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airHUMI.name
    valueString: airdataController.airHUMI.valueString
    valueColor: airdataController.airHUMI.evalutionColor
    unitString: airdataController.airHUMI.unitString
    evalutionDataList: airdataController.airHUMI.evalutionDataList
    evalutionValueList: airdataController.airHUMI.evalutionValueList
    reference: qsTr("* Reference to ASHRAE-55")
    description: qsTr("Temp & RH description")
}
