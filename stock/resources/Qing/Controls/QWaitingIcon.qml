import QtQuick 2.0

Image {
    width: 100
    height: 100
    fillMode: Image.PreserveAspectFit
    source: "qrc:/common/loading.png"
    NumberAnimation on rotation {
        from: 0; to: 360; running: true; loops: Animation.Infinite; duration: 1000
    }
}
