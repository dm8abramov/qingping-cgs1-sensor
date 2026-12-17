import QtQuick 2.0
import Qing.Snow 1.0
import "../"

HistoryPage {
    name: airdataController.airPM25.name
    aboutUrl: "qrc:/History/PM25/PM25AboutPage.qml"
    Component.onCompleted: {
        console.log("请求历史数据")
        airdataController.getAirHistoryList(Global.AIR_PM25);
    }
}
