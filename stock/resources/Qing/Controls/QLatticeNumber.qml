import QtQuick 2.1

Item {
    id: control
    property string text: ""
    property alias model: rep.model
    implicitHeight: 57
    width: layout.width
    Row {
        id: layout
        anchors.fill: parent
        spacing: 0
        Repeater {
            id: rep
            model: ListModel {}
            QCanvasImage {
                implicitHeight: 57
                width: imageWidth
                source: imageSource
            }
        }
    }
    onTextChanged: {
        var subWidth = 0;
        var length = String(text).length;
        for (var i = 0; i < length; ++i) {
            var width = 37;
            var image = "qrc:/screensaver/number/lattice/" + text[i] + ".png";
            if (text[i] === "1") {
                width = 17;
            } else if (text[i] === "-") {
                image = "qrc:/screensaver/number/lattice/minus.png";
                width = 37;
            } else if (text[i] === "°") {
                image = "qrc:/screensaver/number/lattice/c.png";
                width = 17;
            } else {
                width = 37;
            }
            subWidth += width;
            control.model.set(i, { "imageWidth": width, "imageSource": image })
        }
        if (control.model.count > length) {
            control.model.remove(length, control.model.count - length)
        }
        control.width = subWidth;
    }
}
