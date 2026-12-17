import QtQuick 2.0

Item {
    //【左上，右上，右下，左下】
    property var radiusArray: [0, 0, 0, 0]
    property string backgroud: "lightblue"
    property int borderWidth: 0
    property string borderColor: "transparent"
    onBackgroudChanged:  {
        cv.requestPaint()
    }
    onRadiusArrayChanged:  {
        cv.requestPaint()
    }
    onBorderColorChanged: {
        cv.requestPaint()
    }
    onBorderWidthChanged:  {
        cv.requestPaint()
    }

    Canvas {
        id: cv
        anchors.fill: parent
        onPaint: {
            var ctx = getContext("2d");
            if (ctx === null) return;

            var x = 0;
            var y = 0;
            var w = width;
            var h = height;
            var radiusTopLeft = radiusArray[0];
            var radiusTopRight = radiusArray[1];
            var radiusBottomRight = radiusArray[2];
            var radiusBottomLeft = radiusArray[3];

            ctx.clearRect(0, 0, w, h);
            ctx.beginPath();

            if (borderWidth > 0) {
                x = borderWidth / 2
                y = borderWidth / 2
                w = width - borderWidth
                h = height - borderWidth

                if (radiusTopLeft > 0) radiusTopLeft -= borderWidth / 2
                if (radiusTopRight > 0) radiusTopRight -= borderWidth / 2
                if (radiusBottomRight > 0) radiusBottomRight -= borderWidth / 2
                if (radiusBottomLeft > 0) radiusBottomLeft -= borderWidth / 2
            }
            // TODO 每两组圆角不能大于长度的一半 ， 否则画出来不圆
            // ----
            // 左上角
            ctx.moveTo(x, y + radiusTopLeft);
            ctx.arcTo(x, y, x + radiusTopLeft, y, radiusTopLeft);
            // 右上角
            ctx.lineTo(x + w - radiusTopRight, y);
            ctx.arcTo(x + w, y, x + w, y + radiusTopRight, radiusTopRight);
            // 右下角
            ctx.lineTo(x + w, y + h - radiusBottomRight);
            ctx.arcTo(x + w, y + h, x + w - radiusBottomRight, y + h, radiusBottomRight);
            // 左下角
            ctx.lineTo(x + radiusBottomLeft, y + h);
            ctx.arcTo(x, y + h, x, y + h - radiusBottomLeft, radiusBottomLeft);

            ctx.closePath();
            ctx.fillStyle = backgroud;
            ctx.fill();
            if (borderWidth > 0) {
                ctx.lineWidth = borderWidth
                ctx.strokeStyle = borderColor
                ctx.stroke()
            }
        }
    }
}

