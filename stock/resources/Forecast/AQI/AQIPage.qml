import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("AQI Forecast")
    Component {
        id: aqiForecastPage
        QChildPage {
            title: control.title
            onExited: control.exited()
            topItem: QImageButton {
                anchors.right: parent.right
                anchors.rightMargin: 30
                anchors.verticalCenter: parent.verticalCenter
                width: 36
                height: 36
                source: "qrc:/common/about.png"
                mouseAreaMargins: -30
                onClicked: control.mainStackView.push(aboutPage)
            }
            QTabView1 {
                anchors.fill: parent
                anchors.bottomMargin: 20
                Tab {
                    title: "24 " + qsTr("Hours")
                    HourlyView {
                        anchors.fill: parent
                        anchors.topMargin: 27
                        anchors.bottomMargin: 57
                    }
                }
                Tab {
                    title: "15 " + qsTr("Days")
                    DailyView {
                        anchors.fill: parent
                        anchors.topMargin: 27
                        anchors.bottomMargin: 57
                    }
                }
            }
        }
    }
    Component {
        id: aboutPage
        AQIAboutPage {
            onExited: control.mainStackView.pop(null)
        }
    }
    Component.onCompleted: {
        console.log("请求AQI预报")
        if (isNetworkAvailable()) {
            control.mainStackView.push(control.waitingPage)
            locationController.getAQIForecast()
        }
    }
    Connections {
        target: locationController
        onGetAQIForecastFinished: {
            control.mainStackView.replace(aqiForecastPage)
        }
        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case LocationError.GetAQIForecastError:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            case LocationError.NotSupportYetError:
                control.mainStackView.replace(errorPage, {"text": qsTr("Not support yet")})
                break;
            default:
                control.mainStackView.replace(errorPage, {"text": qsTr("Cannot reach the server")})
                break;
            }
        }
    }
}
