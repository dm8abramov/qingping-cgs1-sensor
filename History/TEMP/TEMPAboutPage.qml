import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airTEMP.name
    valueString: airdataController.airTEMP.valueString
    valueColor: airdataController.airTEMP.evalutionColor
    unitString: airdataController.airTEMP.unitString
    evalutionDataList: airdataController.airTEMP.evalutionDataList
    evalutionValueList: airdataController.airTEMP.evalutionValueList
    reference: qsTr("* Reference to ASHRAE-55")
    description: qsTr("Temp & RH description")
}
