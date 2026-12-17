import QtQuick 2.0
import QtQuick.Controls 2.2
import Qing.Frames 1.0
import Qing.Keyboards 1.0
import Qing.Controls 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("Select Location")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Keyboard {
            id: keyboard
            anchors.fill: parent
            ensureButtonText: qsTr("Search")
            inputPlaceholderText: qsTr("Enter a city name")
            onEditFinished: {
                if (isNetworkAvailable()) {
                    locationController.fuzzySearchCity(keyboard.text)
                    control.mainStackView.push(control.waitingPage, {"title": keyboard.text})
                }
            }
        }
    }
    Component {
        id: cityListPage
        QChildPage {
            title: control.title
            onExited: control.mainStackView.pop()
            property alias model: listView.model
            ListView {
                id: listView
                anchors.fill: parent
                anchors.leftMargin: 30
                anchors.rightMargin: 30
                anchors.bottomMargin: 20
                spacing: 20
                focus: true
                clip: true
                highlightFollowsCurrentItem: true
                delegate: Component{
                    QCheckItem {
                        text: model.modelData
                        onClicked: {
                            locationController.selectCity(model.modelData)
                            control.exited()
                        }
                    }
                }
            }
        }
    }
    Connections {
        target: locationController
        onFuzzySearchCityResult: {
            if (result) {
                if (0 === cityList.length) {
                    mainStackView.push(errorPage, {"text": qsTr("No results")})
                } else {
                    control.mainStackView.replace(cityListPage, {"title": keyboard.text, "model": cityList})
                }
            }
        }
    }
}
