import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airTVOC.name
    valueString: airdataController.airTVOC.valueString
    valueColor: airdataController.airTVOC.evalutionColor
    unitString: airdataController.airTVOC.unitString
    evalutionDataList: airdataController.airTVOC.evalutionDataList
    evalutionValueList: airdataController.airTVOC.evalutionValueList
    reference: qsTr("* Reference to China Standard GB/T 18883-2002 and German Guide Values for Indoor Air.")
    description: qsTr("tVOC description")
}
