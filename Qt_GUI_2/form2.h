#ifndef FORM2_H
#define FORM2_H

#include <QDialog>

namespace Ui {
class Form2;
}

class Form2 : public QDialog
{
    Q_OBJECT

public:
    explicit Form2(QString cn, QWidget *parent = nullptr);
    ~Form2();

    void setPName(const QString &newPName);

private:
    Ui::Form2 *ui;
    QString pName;

signals:
    void nameChanged(QString);

private slots:
    void btnSaveClickedSlot();
};

#endif // FORM2_H
