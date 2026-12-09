# Sovelluksen luokkakaavio

QtFrameworkin sisältämien luokkien rakennetta ei ole yleensä tarpeen kuvata sovelluksen luokkakaavioissa. Esimerkiksi tässä QMainWindow-luokka.

```mermaid
classDiagram
    class MainWindow {
        - Ui::Mainwindow ui
        - QString companyname
        - QString personName
        - btnOpenForm2Slot() void
        - showNewNameSlot(QString) void
        - Form2 objForm2
        + MainWindow(QWidget)
    }
    class Form2{
        - Form2 ui
        - QString pName
        - nameChanged(QString) void
        - btnSaveClickedSlot() void
        + Form2(QWidget)
        + setPName(QString) void
    }

 QMainWindow <|-- MainWindow
 QMainWindow <|-- Form2
 MainWindow *-- Form2 : contains

```