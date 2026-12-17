import QtQuick 2.0
import QtQuick.Controls 2.2
import QtQuick.Layouts 1.3

StackView {
    id: stackView

    pushEnter: Transition {
        PropertyAnimation {
            property: "opacity"
            from: 1
            to: 1
            duration: 100
        }
    }
    pushExit: Transition {
        PropertyAnimation {
            property: "opacity"
            from: 0
            to: 0
            duration: 100
        }
    }
    popEnter: Transition {
        PropertyAnimation {
            property: "opacity"
            from: 1
            to: 1
            duration: 100
        }
    }
    popExit: Transition {
        PropertyAnimation {
            property: "opacity"
            from: 0
            to: 0
            duration: 100
        }
    }
    replaceEnter: Transition {
        PropertyAnimation{
            property: "opacity"
            from: 0
            to: 1
            duration: 100
        }
    }

    replaceExit: Transition {
        PropertyAnimation{
            property: "opacity"
            from: 1
            to: 0
            duration: 100
        }
    }


    Transition {
        id: fromTop2BottomPopEnterTransition
        PropertyAnimation {
            properties: "y"
            from: -stackView.height
            to: 0
            duration: 300
            easing.type: Easing.OutCubic
        }
    }

    Transition {
        id: fromTop2BottomPopExitTransition
        PropertyAnimation {
            properties: "y"
            from: 0
            to:  stackView.height
            duration: 300
            easing.type: Easing.OutCubic
        }
    }

    Transition {
        id: fromBottom2TopPushEnterTransition
        PropertyAnimation {
            properties: "y"
            from:   stackView.height
            to: 0
            duration: 300
            easing.type: Easing.OutCubic
        }
    }

    Transition {
        id: fromBottom2TopPushExitTransition
        PropertyAnimation {
            properties: "y"
            from: 0
            to:  -stackView.height
            duration: 300
            easing.type: Easing.OutCubic
        }
    }

    function setAnimation2Vertical() {
        stackView.pushEnter = fromBottom2TopPushEnterTransition
        stackView.pushExit = fromBottom2TopPushExitTransition
        stackView.popEnter = fromTop2BottomPopEnterTransition
        stackView.popExit = fromTop2BottomPopExitTransition
    }

}
