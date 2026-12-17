import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Styles 1.0
import Qing.Snow 1.0
import Qing.Keyboards 1.0


QPage {
    id: control
    title: qsTr("Offset the Readings")
    initialItem: OffsetList{
        id: offsetList
        onExited: control.exited()
        offsetModel: global.offsetList
        onClickItem:{
            control.mainStackView.push(offsetValue, {
                                           title: item.name,
                                           unit: item.unit,
                                           type: item.type,
                                           isOneOffset: item.type === Global.AIR_TVOC || item.type === Global.AIR_TEMP,
                                           operator: item.sOperator,
                                           value: item.value,
                                           percentageOffsetTip: item.percentageOffsetTip,
                                           valueOffsetTip: item.valueOffsetTip,
                                           isPercent: item.isPercent
                                       })
        }
    }

    Component {
        id: offsetValue
        OffsetValue {
            onExited: control.mainStackView.pop()
            onDone: {
                offsetList.offsetModel = global.offsetList
                control.mainStackView.pop()
            }
        }
    }


}
