import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0

QPage {
    id: control
    title: qsTr("Location")
    initialItem: QChildPage {
        title: control.title
        onExited: control.exited()
        Column {
            anchors.fill: parent
            anchors.leftMargin: 30
            anchors.rightMargin: 30
            spacing: 20
            QCategoryItem {
                text: qsTr("Network-based Location")
            }
            QCheckItem {
                text: locationController.autoCityName === "" ? qsTr("Unknown") : locationController.autoCityName
                checked: locationController.isAutoCity
                onClicked: locationController.isAutoCity = true
            }
            QCategoryItem {
                text: qsTr("Select Location")
            }
            QCheckItem {
                text: locationController.isAutoCity ? qsTr("Search") : locationController.cityName
                checked: !locationController.isAutoCity
                onClicked: control.mainStackView.push(searchCityPage)
            }
        }
    }
    // 查询城市界面
    Component {
        id: searchCityPage
        SearchCity {
            onExited: control.mainStackView.pop(null)
        }
    }
}
