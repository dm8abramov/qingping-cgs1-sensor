pragma Singleton
import QtQuick 2.0

Item {
    function openPage(url, p) {
        if (url !== "") {
            Qt.createComponent(url).createObject(p);
        }
    }
}
