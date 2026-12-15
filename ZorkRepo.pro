QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Room.cpp \
    ZorkUL.cpp \
    infinitygauntlet.cpp \
    item.cpp \
    main.cpp \
    mainwindow.cpp \
    print_rules.cpp

HEADERS += \
    AbstractItem.h \
    GameObject.h \
    Interactable.h \
    InvalidDirectionException.h \
    Room.h \
    ZorkUL.h \
    infinitygauntlet.h \
    inventory.h \
    inventory.tpp \
    item.h \
    mainwindow.h \
    print_rules.h

FORMS += \
    mainwindow.ui

# RESOURCES += resources.qrc

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    brazil.webp \
    china.webp \
    christ.webp \
    colosseum.webp \
    egypt.webp \
    india.webp \
    ireland.webp \
    italy.webp \
    pyramid.webp \
    taj.webp \
    wall.webp
