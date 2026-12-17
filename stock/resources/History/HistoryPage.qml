import QtQuick 2.0
import QtQuick.Controls 2.0
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0

QPage {
    id: control
    property string aboutUrl: ""
    property string name: ""
    title: control.name + qsTr(" History")
    initialItem: waitingPage
    Component {
        id: historyPage
        HistoryTabView {
            title: control.title
            onExited: control.exited()
            onGotoAbout: mainStackView.push(aboutPage)
        }
    }
    Component {
        id: aboutPage
        Loader {
            id: loader
            source: control.aboutUrl
            Connections {
                target: loader.item
                onExited: {
                    mainStackView.pop(null)
                }
            }
        }
    }
    Connections {
        target: airdataController
        onGetHistoryFinished: {
            mainStackView.replace(historyPage);
        }
        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case AirError.GetHistoryError:
                control.mainStackView.replace(errorPage, {"text": qsTr("Unknown error")})
                break;
            default:
                control.mainStackView.replace(errorPage, {"text": qsTr("Unknown error")})
                break;
            }
        }
    }
}
