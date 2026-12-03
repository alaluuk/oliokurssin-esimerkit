#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnGetPersons, &QPushButton::clicked, this, &MainWindow::getPersonSlot);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::displayPersons()
{
    auto *tableModel = new QStandardItemModel(personList.size(), 3, this);
    // Aseta sarakkeiden otsikot
    tableModel->setHorizontalHeaderLabels({ tr("ID"), tr("Etunimi"), tr("Sukunimi") });
    // Täytä taulukko personList:stä
    for (int row = 0; row < personList.size(); ++row) {
        const Person &p = personList[row];
        tableModel->setItem(row, 0, new QStandardItem(QString::number(p.id)));
        tableModel->setItem(row, 1, new QStandardItem(p.firstname));
        tableModel->setItem(row, 2, new QStandardItem(p.lastname));
    }

    // Aseta model tableView:lle
    ui->tablePersons->setModel(tableModel);

    // Piilota rivinumerot vasemmalta (optional)
    ui->tablePersons->verticalHeader()->setVisible(false);

    // Sovita sarakkeiden leveys sisällön mukaan
    ui->tablePersons->resizeColumnsToContents();
}

void MainWindow::getPersonSlot()
{
    QString url="https://peatutor.com/api_example/get_test.php";
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application(json");
    manager=new QNetworkAccessManager(this);
    QNetworkReply *reply=manager->get(request);

    connect(reply, &QNetworkReply::finished, this, [reply, this](){
        // Tarkistetaan verkkovirheet
        if (reply->error() != QNetworkReply::NoError) {
            qWarning() << "Network error:" << reply->errorString();
            reply->deleteLater();
            return;
        }

        QByteArray response_data= reply->readAll();
        qDebug()<<response_data;
        QJsonDocument json_doc=QJsonDocument::fromJson(response_data);
        QJsonArray json_array=json_doc.array();
        for(const QJsonValue &v:json_array){
            if(v.isObject()){
                Person pe=Person::mapJson(v.toObject());
                personList.append(pe);
            }
        }
        displayPersons();
        reply->deleteLater();
    });

}
