import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Rectangle {
    width: 360
    height: 640
    color: "black"

    Rectangle {
        width: 300
        height: 300
        color: "red"
    }

    Text {
        anchors.centerIn: parent
        text: "Hello Android!"
        color: "white"
        font.pixelSize: 32
    }
}