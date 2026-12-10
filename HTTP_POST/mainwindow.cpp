#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnCalculate, &QPushButton::clicked, this, &MainWindow::btnCalculateClickedSlot);
    manager=new QNetworkAccessManager(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnCalculateClickedSlot()
{
    QString a=ui->textNumber1->text();
    QString b=ui->textNumber2->text();
    int n1=a.toInt();
    int n2=b.toInt();
    qDebug()<<"a="<<a;
    qDebug()<<"b="<<b;
    qDebug()<<Environment::getBaseUrl();
    QJsonObject jsonObj;
    jsonObj.insert("a",n1);
    jsonObj.insert("b",n2);
    QString url=Environment::getBaseUrl()+"sum";
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");
    QJsonDocument jsonDoc(jsonObj);
    QNetworkReply *reply=manager->post(request, jsonDoc.toJson());
    connect(reply, &QNetworkReply::finished, this,[reply, this](){
        if (reply->error() != QNetworkReply::NoError) {
            qWarning() << "Network error:" << reply->errorString();
            ui->labelResult->setText("Verkkovirhe");
            reply->deleteLater();
            return;
        }

        QByteArray response_data=reply->readAll();
        QJsonDocument json_response_doc=QJsonDocument::fromJson(response_data);
        QJsonObject json_response_ojb=json_response_doc.object();
         qDebug()<<json_response_ojb;
        int result=json_response_ojb["summa"].toInt();
        qDebug()<<result;
        QString str=QString::number(result);
        ui->labelResult->setText("Summa="+str);
        reply->deleteLater();
    });
}
