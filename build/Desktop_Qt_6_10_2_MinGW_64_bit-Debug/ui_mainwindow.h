/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *btnRoll;
    QLabel *lblDice1;
    QLabel *lblActionPoint1;
    QPushButton *btnDraw;
    QLabel *lblHand1;
    QLabel *lblHp1;
    QLabel *lblShield1;
    QPushButton *btnAttack;
    QLabel *lblLog;
    QLabel *lblActionPoint2;
    QLabel *lblShield2;
    QLabel *lblHp2;
    QLabel *lblHand2;
    QLabel *lblTurn;
    QPushButton *btnEndTurn;
    QLabel *lblStatus1;
    QLabel *lblStatus2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(786, 418);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        btnRoll = new QPushButton(centralwidget);
        btnRoll->setObjectName("btnRoll");
        btnRoll->setGeometry(QRect(20, 140, 71, 61));
        lblDice1 = new QLabel(centralwidget);
        lblDice1->setObjectName("lblDice1");
        lblDice1->setGeometry(QRect(20, 110, 101, 16));
        lblActionPoint1 = new QLabel(centralwidget);
        lblActionPoint1->setObjectName("lblActionPoint1");
        lblActionPoint1->setGeometry(QRect(320, 230, 61, 21));
        btnDraw = new QPushButton(centralwidget);
        btnDraw->setObjectName("btnDraw");
        btnDraw->setGeometry(QRect(650, 140, 80, 31));
        lblHand1 = new QLabel(centralwidget);
        lblHand1->setObjectName("lblHand1");
        lblHand1->setGeometry(QRect(680, 230, 41, 20));
        lblHp1 = new QLabel(centralwidget);
        lblHp1->setObjectName("lblHp1");
        lblHp1->setGeometry(QRect(190, 230, 51, 21));
        lblShield1 = new QLabel(centralwidget);
        lblShield1->setObjectName("lblShield1");
        lblShield1->setGeometry(QRect(250, 230, 51, 21));
        btnAttack = new QPushButton(centralwidget);
        btnAttack->setObjectName("btnAttack");
        btnAttack->setGeometry(QRect(550, 140, 71, 31));
        lblLog = new QLabel(centralwidget);
        lblLog->setObjectName("lblLog");
        lblLog->setGeometry(QRect(100, 180, 421, 31));
        lblActionPoint2 = new QLabel(centralwidget);
        lblActionPoint2->setObjectName("lblActionPoint2");
        lblActionPoint2->setGeometry(QRect(320, 50, 61, 21));
        lblShield2 = new QLabel(centralwidget);
        lblShield2->setObjectName("lblShield2");
        lblShield2->setGeometry(QRect(250, 50, 51, 21));
        lblHp2 = new QLabel(centralwidget);
        lblHp2->setObjectName("lblHp2");
        lblHp2->setGeometry(QRect(190, 50, 51, 21));
        lblHand2 = new QLabel(centralwidget);
        lblHand2->setObjectName("lblHand2");
        lblHand2->setGeometry(QRect(680, 50, 41, 20));
        lblTurn = new QLabel(centralwidget);
        lblTurn->setObjectName("lblTurn");
        lblTurn->setGeometry(QRect(270, 140, 151, 16));
        btnEndTurn = new QPushButton(centralwidget);
        btnEndTurn->setObjectName("btnEndTurn");
        btnEndTurn->setGeometry(QRect(590, 180, 91, 31));
        lblStatus1 = new QLabel(centralwidget);
        lblStatus1->setObjectName("lblStatus1");
        lblStatus1->setGeometry(QRect(190, 280, 231, 41));
        lblStatus2 = new QLabel(centralwidget);
        lblStatus2->setObjectName("lblStatus2");
        lblStatus2->setGeometry(QRect(190, 0, 231, 51));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 786, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnRoll->setText(QCoreApplication::translate("MainWindow", "\351\252\260\345\255\220", nullptr));
        lblDice1->setText(QCoreApplication::translate("MainWindow", "\347\202\271\345\207\273\344\270\213\351\235\242\346\214\211\351\222\256\346\221\207\351\252\260\345\255\220", nullptr));
        lblActionPoint1->setText(QCoreApplication::translate("MainWindow", "\350\241\214\345\212\250\347\202\271\357\274\2320", nullptr));
        btnDraw->setText(QCoreApplication::translate("MainWindow", "\346\221\270\347\211\214", nullptr));
        lblHand1->setText(QCoreApplication::translate("MainWindow", "\346\211\213\347\211\214\346\225\260\357\274\2320", nullptr));
        lblHp1->setText(QCoreApplication::translate("MainWindow", "\350\241\200\351\207\217\357\274\2323", nullptr));
        lblShield1->setText(QCoreApplication::translate("MainWindow", "\346\212\244\347\233\276\357\274\2320", nullptr));
        btnAttack->setText(QCoreApplication::translate("MainWindow", "\346\224\273\345\207\273", nullptr));
        lblLog->setText(QCoreApplication::translate("MainWindow", "\346\270\270\346\210\217\346\227\245\345\277\227", nullptr));
        lblActionPoint2->setText(QCoreApplication::translate("MainWindow", "\350\241\214\345\212\250\347\202\271\357\274\2320", nullptr));
        lblShield2->setText(QCoreApplication::translate("MainWindow", "\346\212\244\347\233\276\357\274\2320", nullptr));
        lblHp2->setText(QCoreApplication::translate("MainWindow", "\350\241\200\351\207\217\357\274\2323", nullptr));
        lblHand2->setText(QCoreApplication::translate("MainWindow", "\346\211\213\347\211\214\346\225\260\357\274\2320", nullptr));
        lblTurn->setText(QCoreApplication::translate("MainWindow", "\350\260\201\347\232\204\345\233\236\345\220\210", nullptr));
        btnEndTurn->setText(QCoreApplication::translate("MainWindow", "\347\273\223\346\235\237\345\233\236\345\220\210", nullptr));
        lblStatus1->setText(QCoreApplication::translate("MainWindow", "\344\274\244\345\256\263\345\212\240\346\210\220\357\274\2320", nullptr));
        lblStatus2->setText(QCoreApplication::translate("MainWindow", "\344\274\244\345\256\263\345\212\240\346\210\220\357\274\2320", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
