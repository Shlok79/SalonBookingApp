#include <QApplication>
#include "Database.h"
#include "LoginWindow.h"
int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    Database db("db/salon_booking.db");
    LoginWindow w;
    w.show();
    return a.exec();
}