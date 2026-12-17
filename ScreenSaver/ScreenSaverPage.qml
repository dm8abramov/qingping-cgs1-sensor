import QtQuick 2.9
import Qing.Snow 1.0
import "FlipClock"
import "AnalogClock"
import "Sunrise"

Item {
    Loader {
        id: loader
        anchors.fill: parent
    }
    Component {
        id: sunriseView
        SunrisePage {}
    }
    Timer {
        id: firstRun
        interval: 2500
        onTriggered: {
            if (loader.status === Loader.Ready && loader.item)
                loader.item.grabToImage(function(frame) {
                    frame.saveToFile("/tmp/cgs1-sunrise-check/active.png")
                })
        }
    }
    Component.onCompleted: {
        switch(screenManager.screenSaver) {
        case 104:
        case 3: // Migrate the retired custom slot on first use.
        case 4:
            if (screenManager.screenSaver === 104)
                firstRun.start();
            if (screenManager.screenSaver !== 4)
                screenManager.screenSaver = 4;
            loader.sourceComponent = sunriseView;
            break;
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
