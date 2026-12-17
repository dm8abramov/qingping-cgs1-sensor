import QtQuick 2.1

Item {
    id: control
    property string text: ""
    property alias model: rep.model
    implicitHeight: 141
    width: layout.width
    Row {
        id: layout
        anchors.fill: parent
        spacing: 0
        Repeater {
            id: rep
            model: ListModel {}
            QCanvasImage {
                implicitHeight: 141
                width: imageWidth
                source: imageSource
            }
        }
    }
    onTextChanged: {
        var subWidth = 0;
        var length = String(text).length;
        for (var i = 0; i < length; ++i) {
            var width = 94;
            var image = "qrc:/controls/number/" + text[i] + ".png";
            if (text[i] === "1") {
                width = 93;
            } else if (text[i] === "3") {
                width = 95;
            } else if (text[i] === "-") {
                width = 98;
            } else if (text[i] === ".") {
                image = "qrc:/controls/number/point.png";
                width = 45;
            } else {
                width = 94;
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
