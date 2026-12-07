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
            implicitWidth: 180
            implicitHeight: 32
            Text {
                anchors.centerIn: parent
                text: display
            }
        }
    }
}
