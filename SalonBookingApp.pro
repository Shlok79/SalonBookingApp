QT += core gui sql widgets

TARGET = SalonBookingApp
TEMPLATE = app

SOURCES += src/main.cpp            src/Database.cpp

HEADERS += include/Database.h            include/User.h

FORMS += ui/login.ui          ui/user_dashboard.ui          ui/salon_dashboard.ui