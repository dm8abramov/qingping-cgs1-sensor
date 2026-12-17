import QtQuick 2.0
import QtQuick.Controls 1.4
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Weather Forecast")
    Component {
        id: weatherTabView
        QChildPage {
            title: control.title
            onExited: control.exited()
            QTabView1 {
                anchors.fill: parent
                anchors.bottomMargin: 20
                Tab {
                    title: "24 " + qsTr("Hours")
                    HourlyView {
                        anchors.fill: parent
                        anchors.topMargin: 97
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
    Component.onCompleted: {
        console.log("请求天气")
        if (isNetworkAvailable()) {
            control.mainStackView.push(control.waitingPage)
            locationController.getWeatherForecast()
        }
    }
    Connections {
        target: locationController
        onGetWeatherForecastFinished: {
            control.mainStackView.replace(weatherTabView)
        }
        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case LocationError.GetWeatherForecastError:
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
