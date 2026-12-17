import QtQuick 2.0
import Qing.Frames 1.0

QAboutPage {
    name: airdataController.airPM25.name
    valueString: airdataController.airPM25.valueString
    valueColor: airdataController.airPM25.evalutionColor
    unitString: airdataController.airPM25.unitString
    evalutionDataList: airdataController.airPM25.evalutionDataList
    evalutionValueList: airdataController.airPM25.evalutionValueList
    standardVisable: true
    description: qsTr("PM2.5 description")
}
