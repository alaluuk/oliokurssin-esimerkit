#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnOpenForm2, &QPushButton::clicked, this, &MainWindow::btnOpenForm2Slot);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnOpenForm2Slot()
{
    companyName=ui->textCompany->text();
    personName=ui->textName->text();
    Form2 *objForm2 = new Form2(companyName,this);
    connect(objForm2, &Form2::nameChanged, this, &MainWindow::showNewNameSlot);
    objForm2->setPName(personName);
    objForm2->exec();
}

void MainWindow::showNewNameSlot(QString n)
{
    qDebug()<<"Show New Name Slot";
    ui->labelNewName->setText(n);
}
