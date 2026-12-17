import QtQuick 2.0
import QtQuick.Layouts 1.0
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

Item {
    property bool isC: global.temperatureUnit === Global.CelUnit ? true : false
    implicitWidth: 720
    implicitHeight: 357
    Column {
        anchors.fill: parent
        spacing: 10
        Item {
            anchors.right: parent.right
            anchors.rightMargin: 70
            width: 546
            height: 50
            Column {
                spacing: 0
                anchors.verticalCenter: parent.verticalCenter
                anchors.left: parent.left
                Row {
                    spacing: 10
                    Image {
                        source: "qrc:/main/about/point.png"
                        anchors.verticalCenter: parent.verticalCenter
                    }
                    QText {
                        color: "#80fefefe"
                        font.pixelSize: 22
                        anchors.verticalCenter: parent.verticalCenter
                        text: qsTr("Temp and RH")
                    }
                }
                Row {
                    spacing: 10
                    Image {
                        source: "qrc:/main/about/icon_area.png"
                        anchors.verticalCenter: parent.verticalCenter
                    }
                    QText {
                        color: "#80fefefe"
                        font.pixelSize: 22
                        anchors.verticalCenter: parent.verticalCenter
                        text: qsTr("Comfortable Area")
                    }
                }
            }
            Row {
                anchors.verticalCenter: parent.verticalCenter
                anchors.verticalCenterOffset: -3
                anchors.right: parent.right
                spacing: 15
                Row {
                    spacing: 15
                    Row {
                        spacing: 10
                        QNumber {
                            color: "#23a6de"
                            font.pixelSize: 60
                            horizontalAlignment: Text.AlignHCenter
                            text: airdataController.airTEMP.valueString
                            anchors.bottom: parent.bottom
                            anchors.bottomMargin: -5
                        }
                        Column {
                            spacing: -3
                            anchors.verticalCenter: parent.verticalCenter
                            anchors.verticalCenterOffset: 3
                            QText {
                                color: "#4dfefefe"
                                horizontalAlignment: Text.AlignHCenter
                                text: airdataController.airTEMP.name
                                font.pixelSize: 22
                            }
                            QText {
                                color: "#4dfefefe"
                                horizontalAlignment: Text.AlignHCenter
                                text: airdataController.airTEMP.unitString
                                font.pixelSize: 22
                            }
                        }
                    }
                    Rectangle{
                        height: 46
                        width: 2
                        color: "#4dffffff"
                        anchors.bottom: parent.bottom
                        anchors.bottomMargin: 7
                    }
                    Row {
                        spacing: 10
                        QNumber {
                            color: "#23a6de"
                            font.pixelSize: 60
                            horizontalAlignment: Text.AlignHCenter
                            text: airdataController.airHUMI.valueString
                            anchors.bottom: parent.bottom
                            anchors.bottomMargin: -5
                        }
                        Column{
                            anchors.verticalCenter: parent.verticalCenter
                            anchors.verticalCenterOffset: 3
                            QText {
                                color: "#4dfefefe"
                                horizontalAlignment: Text.AlignHCenter
                                text: qsTr("RH")
                                font.pixelSize: 22
                            }
                            QText {
                                color: "#4dfefefe"
                                horizontalAlignment: Text.AlignHCenter
                                text: airdataController.airHUMI.unitString
                                font.pixelSize: 22
                            }
                        }

                    }
                }
            }
        }
        Item {
            width: 720
            height: 297
            Image {
                id: table
                anchors.top: parent.top
                anchors.right: parent.right
                anchors.rightMargin: 70
                source: "qrc:/main/about/background_table.png"
                Image {
                    source: "qrc:/main/about/point.png"
                    x: getX();
                    y: getY();
                }
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.top
                    right: table.left
                    rightMargin: 10
                }
                text: qsTr("RH") + " %"
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.top
                    right: table.left
                    rightMargin: 10
                    topMargin: 30
                }
                text: "85"
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.top
                    right: table.left
                    rightMargin: 10
                    topMargin: 123
                }
                text: "50"
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.top
                    right: table.left
                    rightMargin: 10
                    topMargin: 175
                }
                text: "30"
            }

            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.top
                    right: table.left
                    rightMargin: 10
                    topMargin: 201
                }
                text: "20"
            }

            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.bottom
                    topMargin: 5
                    left: table.left
                    leftMargin: 146
                }
                text: isC ? "20" : "68"
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.bottom
                    topMargin: 5
                    left: table.left
                    leftMargin: 390
                }
                text: isC ? "26.5" : "80"
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.bottom
                    topMargin: global.language == Global.LANG_US ? 4 : 1
                    right: table.right
                }
                text: qsTr("Temp")
            }
            QText {
                color: "#80fefefe"
                font.pixelSize: 22
                anchors {
                    top: table.bottom
                    topMargin: 5
                    left: table.right
                }
                text: " " + airdataController.airTEMP.unitString
            }
        }
    }
    function getX() {
        var x = -30;
        var temp = airdataController.airTEMP.rawValue;
        if (airdataController.airTEMP.state !== AirState.CollectingState) {
            return x;
        }
        if (temp <= 20){
            x =  temp / 20 * 157;
        } else if (temp <= 26.5) {
            x = 157 + (temp - 20) / 6.5 * 246
        } else if (temp <= 50) {
            x = 405 +  (temp - 26.5) / (50 - 26.5) * 136
        } else {
            x = 546
        }
        x = x - 8;
        if (x < 0) {
            x = 0;
        }
        if (x > table.width - 24) {
            x  = table.width - 24
        }
        return x;
    }


    function getY() {
        var y = -30
        var humi = airdataController.airHUMI.rawValue;
        if (airdataController.airHUMI.state !== AirState.CollectingState) {
            return y;
        }
        if (humi >= 85) {
            y =(1- (humi - 85) / 15) * 38
        } else if (x >= 50) {
            y = 38 + (1- (humi - 50) / 35) * 93
        } else if (x >= 30) {
            y = 131 + (1 - (humi - 30) / 20) * 49
        } else if (x >= 20) {
            y = 183 + (1 - (humi - 20) / 10) * 26;
        } else {
            y = 210 + (1 - humi / 20) * 51
        }
        y = y - 8;
        if (y < 0) {
            y = 0
        }
        if (y > (table.height - 24)) {
            y = table.height - 24
        }
        return y
    }
}
