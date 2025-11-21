#include "contactbooks.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    ContactBooks w;
    w.show();
    return a.exec();
}
