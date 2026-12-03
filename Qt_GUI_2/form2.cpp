#include "form2.h"
#include "ui_form2.h"

Form2::Form2(QString cn,QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Form2)
{
    ui->setupUi(this);
    ui->labelCompany->setText(cn);
}

Form2::~Form2()
{
    delete ui;
}

void Form2::setPName(const QString &newPName)
{
    pName = newPName;
    ui->textName->setText(pName);
    emit nameChanged(pName);
    qDebug("TEST 1");
    this->close();

}
