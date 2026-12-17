import QtQuick 2.0
import Qing.Snow 1.0
import "../"

HistoryPage {
    name: airdataController.airPOA.name
    aboutUrl: "qrc:/History/POA/POAAboutPage.qml"
    Component.onCompleted: {
        console.log("请求历史数据")
        airdataController.getAirHistoryList(Global.AIR_POA);
    }
}
