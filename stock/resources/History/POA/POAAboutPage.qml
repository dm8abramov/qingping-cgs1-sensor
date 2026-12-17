import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airPOA.name
    valueString: airdataController.airPOA.valueString
    valueColor: airdataController.airPOA.evalutionColor
    unitString: airdataController.airPOA.unitString
    evalutionDataList: airdataController.airPOA.evalutionDataList
    evalutionValueList: airdataController.airPOA.evalutionValueList
    reference: qsTr("* Reference to T/CABEE 011-2021")
    description: qsTr("POA description")
}
