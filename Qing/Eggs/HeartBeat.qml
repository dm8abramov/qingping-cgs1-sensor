import QtQuick 2.12
import QtCharts 2.3
ChartView {
    id:cp
    implicitWidth: 720
    implicitHeight: 720
    ValueAxis {
        id:axisx
        max:50;
        min:0;
    }
    ValueAxis {
        id:axisy
        max:50;
        min:0;
    }
    SplineSeries{
        id:sp
        color: Qt.rgba(255,0,0,1)
        name:"CPU"
        axisX: axisx
        axisY: axisy
        XYPoint{x:0;y:0}
        XYPoint{x:10;y:20}
        XYPoint{x:15;y:30}
        XYPoint{x:20;y:10}
        XYPoint{x:25;y:25}
        XYPoint{x:30;y:15}
        XYPoint{x:35;y:10}
    }
}

