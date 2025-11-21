#ifndef CONTACTBOOKS_H
#define CONTACTBOOKS_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui {
class ContactBooks;
}
QT_END_NAMESPACE

class ContactBooks : public QWidget
{
    Q_OBJECT

public:
    ContactBooks(QWidget *parent = nullptr);
    ~ContactBooks();

private:
    Ui::ContactBooks *ui;
private slots:
    void on_pushButton_clicked();
    void on_pushButton_2_clicked();
    void on_pushButton_3_clicked();
    void on_pushButton_4_clicked();
};
#endif // CONTACTBOOKS_H
