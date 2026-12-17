import QtQuick 2.0
import Qing.Snow 1.0
import "../"

HistoryPage {
    name: airdataController.airTVOC.name
    aboutUrl: "qrc:/History/TVOC/TVOCAboutPage.qml"
    Component.onCompleted: {
        console.log("请求历史数据")
        airdataController.getAirHistoryList(Global.AIR_TVOC);
    }
}
