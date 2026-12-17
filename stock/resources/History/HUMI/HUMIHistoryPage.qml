import QtQuick 2.0
import Qing.Snow 1.0
import "../"

HistoryPage {
    name: airdataController.airHUMI.name
    aboutUrl: "qrc:/History/TempRHAboutPage.qml"
    Component.onCompleted: {
        console.log("请求历史数据")
        airdataController.getAirHistoryList(Global.AIR_HUMI);
    }
}
