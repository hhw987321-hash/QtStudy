#include <QCoreApplication>
#include <QDebug>
#include <mathlib/add.h>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    add aa;
    qDebug()<<"1+ 2= "<<aa.add1(2,2);

    return QCoreApplication::exec();
}
