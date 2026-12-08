import QtQuick
import QtQuick.Controls

Item {
    TableView {
        id: table
        anchors.fill: parent
        columnSpacing: 1
        rowSpacing: 1
        clip: true
        delegate: Rectangle {
            required property real profit
            color: profit > 0 ? "#d8f5d0" : (profit < 0 ? "#f8d7d7" : "white")
            implicitWidth: 180
            implicitHeight: 32
            Text {
                anchors.centerIn: parent
                text: display
            }
        }
    }
}
