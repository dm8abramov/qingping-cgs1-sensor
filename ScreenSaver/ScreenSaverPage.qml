import QtQuick 2.0
import QtQuick.Layouts 1.3
import Qing.Snow 1.0
import "FlipClock"
import "AnalogClock"

Item {
    Loader {
        id: loader
        anchors.fill: parent
    }
    Component.onCompleted: {
        switch(screenManager.screenSaver) {
        case Screen.FlipClockSaver:
            loader.source = "qrc:/ScreenSaver/FlipClock/FlipClockPage.qml";
            break;
        case Screen.FlipClockWithReadingsSaver:
            loader.source = "qrc:/ScreenSaver/FlipClock/FlipClockWithReadingsPage.qml";
            break;
        default:
            loader.source = "qrc:/ScreenSaver/AnalogClock/AnalogClockPage.qml";
            break;
        }
    }
}
