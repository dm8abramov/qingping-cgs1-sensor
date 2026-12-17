import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airPMV.name
    valueString: airdataController.airPMV.valueString
    valueColor: airdataController.airPMV.evalutionColor
    unitString: airdataController.airPMV.unitString
    evalutionDataList: airdataController.airPMV.evalutionDataList
    evalutionValueList: airdataController.airPMV.evalutionValueList
    reference: qsTr("* Reference to GB/T 50785-2012")
    description: qsTr("PMV description")
}
