import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3
import Qing.Controls 1.0
import Qing.Frames 1.0
import Qing.Snow 1.0

QPage {
    id: control
    title: qsTr("System Update")
    initialItem: CheckUpdate {
        title: control.title
        onExited: control.exited()
        onGotoFirmwareDescription: control.mainStackView.push(firmwareDescriptionPage)
        onButtonClicked: {
            if (isNetworkAvailable()) {
                if (updateController.isNeedUpgrade) {
                    updateController.updateNow();
                } else {
                    updateController.checkUpdate();
                }
            }
        }
    }
    Component {
        id: firmwareDescriptionPage
        FirmwareDescription {
            title: control.title
            onExited: control.mainStackView.pop()
            onGotoCheckUpdate: control.mainStackView.pop()
            onButtonClicked: {
                control.mainStackView.pop();
                if (isNetworkAvailable()) {
                    if (updateController.isNeedUpgrade) {
                        updateController.updateNow();
                    } else {
                        updateController.checkUpdate();
                    }
                }
            }
        }
    }
    Connections {
        target: updateController
        onErrorOccured: {
            console.log("发生错误:" + error);
            switch (error) {
            case UpdateError.InstallError:
                showError(qsTr("Install failed"))
                break;
            case UpdateError.DownloadError:
                showError(qsTr("Download failed"))
                break;
            default:
                showError( qsTr("Unknown error"))
                break;
            }
        }
    }
}
