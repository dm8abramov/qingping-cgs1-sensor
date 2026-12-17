import QtQuick 2.0
import Qing.Snow 1.0
import "../"

HistoryPage {
    name: airdataController.airCO2.name
    aboutUrl: "qrc:/History/CO2/CO2AboutPage.qml"
    Component.onCompleted: {
        console.log("请求历史数据")
        airdataController.getAirHistoryList(Global.AIR_CO2);
    }
}
