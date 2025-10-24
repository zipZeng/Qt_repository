/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout_3;
    QPushButton *btnNum_C;
    QPushButton *btnNum8;
    QPushButton *btnNum_CE;
    QPushButton *btnNum3;
    QPushButton *btnNum5;
    QPushButton *btnNum_jia;
    QPushButton *btnNum_fu;
    QPushButton *btnNum1;
    QPushButton *btnNum_dian;
    QPushButton *btnNum0;
    QPushButton *btnNum7;
    QPushButton *btnNum_chu;
    QPushButton *btnNum_cheng;
    QPushButton *btnNum_root;
    QPushButton *btnNum4;
    QPushButton *btnNum_jian;
    QPushButton *btnNum2;
    QPushButton *btnNum_yv;
    QPushButton *btnNum_1x;
    QPushButton *btnNum9;
    QPushButton *btnNum6;
    QPushButton *btnNum_deng;
    QPushButton *btnNum_del;
    QPushButton *btnNum_x2;
    QLineEdit *lineEdit;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(585, 521);
        MainWindow->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	font-size:24pt;\n"
"	background-color:rgba(50,50,50,100);\n"
"	color:white;\n"
"	border-radius:2px;\n"
"}\n"
"QPushButton:hover{\n"
"	background-color:lightgreen;\n"
"	color:black;\n"
"}\n"
"QPushButton:pressed{\n"
"	background-color:red;\n"
"	color:black;\n"
"}\n"
"QLineEdit{\n"
"	font-size:24pt;\n"
"}\n"
""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        btnNum_C = new QPushButton(centralwidget);
        btnNum_C->setObjectName("btnNum_C");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(btnNum_C->sizePolicy().hasHeightForWidth());
        btnNum_C->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_C, 1, 2, 1, 1);

        btnNum8 = new QPushButton(centralwidget);
        btnNum8->setObjectName("btnNum8");
        sizePolicy.setHeightForWidth(btnNum8->sizePolicy().hasHeightForWidth());
        btnNum8->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum8, 3, 1, 1, 1);

        btnNum_CE = new QPushButton(centralwidget);
        btnNum_CE->setObjectName("btnNum_CE");
        sizePolicy.setHeightForWidth(btnNum_CE->sizePolicy().hasHeightForWidth());
        btnNum_CE->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_CE, 1, 1, 1, 1);

        btnNum3 = new QPushButton(centralwidget);
        btnNum3->setObjectName("btnNum3");
        sizePolicy.setHeightForWidth(btnNum3->sizePolicy().hasHeightForWidth());
        btnNum3->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum3, 5, 2, 1, 1);

        btnNum5 = new QPushButton(centralwidget);
        btnNum5->setObjectName("btnNum5");
        sizePolicy.setHeightForWidth(btnNum5->sizePolicy().hasHeightForWidth());
        btnNum5->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum5, 4, 1, 1, 1);

        btnNum_jia = new QPushButton(centralwidget);
        btnNum_jia->setObjectName("btnNum_jia");
        sizePolicy.setHeightForWidth(btnNum_jia->sizePolicy().hasHeightForWidth());
        btnNum_jia->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_jia, 5, 3, 1, 1);

        btnNum_fu = new QPushButton(centralwidget);
        btnNum_fu->setObjectName("btnNum_fu");
        sizePolicy.setHeightForWidth(btnNum_fu->sizePolicy().hasHeightForWidth());
        btnNum_fu->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_fu, 6, 0, 1, 1);

        btnNum1 = new QPushButton(centralwidget);
        btnNum1->setObjectName("btnNum1");
        sizePolicy.setHeightForWidth(btnNum1->sizePolicy().hasHeightForWidth());
        btnNum1->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum1, 5, 0, 1, 1);

        btnNum_dian = new QPushButton(centralwidget);
        btnNum_dian->setObjectName("btnNum_dian");
        sizePolicy.setHeightForWidth(btnNum_dian->sizePolicy().hasHeightForWidth());
        btnNum_dian->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_dian, 6, 2, 1, 1);

        btnNum0 = new QPushButton(centralwidget);
        btnNum0->setObjectName("btnNum0");
        sizePolicy.setHeightForWidth(btnNum0->sizePolicy().hasHeightForWidth());
        btnNum0->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum0, 6, 1, 1, 1);

        btnNum7 = new QPushButton(centralwidget);
        btnNum7->setObjectName("btnNum7");
        sizePolicy.setHeightForWidth(btnNum7->sizePolicy().hasHeightForWidth());
        btnNum7->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum7, 3, 0, 1, 1);

        btnNum_chu = new QPushButton(centralwidget);
        btnNum_chu->setObjectName("btnNum_chu");
        sizePolicy.setHeightForWidth(btnNum_chu->sizePolicy().hasHeightForWidth());
        btnNum_chu->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_chu, 2, 3, 1, 1);

        btnNum_cheng = new QPushButton(centralwidget);
        btnNum_cheng->setObjectName("btnNum_cheng");
        sizePolicy.setHeightForWidth(btnNum_cheng->sizePolicy().hasHeightForWidth());
        btnNum_cheng->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_cheng, 3, 3, 1, 1);

        btnNum_root = new QPushButton(centralwidget);
        btnNum_root->setObjectName("btnNum_root");
        sizePolicy.setHeightForWidth(btnNum_root->sizePolicy().hasHeightForWidth());
        btnNum_root->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_root, 2, 2, 1, 1);

        btnNum4 = new QPushButton(centralwidget);
        btnNum4->setObjectName("btnNum4");
        sizePolicy.setHeightForWidth(btnNum4->sizePolicy().hasHeightForWidth());
        btnNum4->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum4, 4, 0, 1, 1);

        btnNum_jian = new QPushButton(centralwidget);
        btnNum_jian->setObjectName("btnNum_jian");
        sizePolicy.setHeightForWidth(btnNum_jian->sizePolicy().hasHeightForWidth());
        btnNum_jian->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_jian, 4, 3, 1, 1);

        btnNum2 = new QPushButton(centralwidget);
        btnNum2->setObjectName("btnNum2");
        sizePolicy.setHeightForWidth(btnNum2->sizePolicy().hasHeightForWidth());
        btnNum2->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum2, 5, 1, 1, 1);

        btnNum_yv = new QPushButton(centralwidget);
        btnNum_yv->setObjectName("btnNum_yv");
        sizePolicy.setHeightForWidth(btnNum_yv->sizePolicy().hasHeightForWidth());
        btnNum_yv->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_yv, 1, 0, 1, 1);

        btnNum_1x = new QPushButton(centralwidget);
        btnNum_1x->setObjectName("btnNum_1x");
        sizePolicy.setHeightForWidth(btnNum_1x->sizePolicy().hasHeightForWidth());
        btnNum_1x->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_1x, 2, 0, 1, 1);

        btnNum9 = new QPushButton(centralwidget);
        btnNum9->setObjectName("btnNum9");
        sizePolicy.setHeightForWidth(btnNum9->sizePolicy().hasHeightForWidth());
        btnNum9->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum9, 3, 2, 1, 1);

        btnNum6 = new QPushButton(centralwidget);
        btnNum6->setObjectName("btnNum6");
        sizePolicy.setHeightForWidth(btnNum6->sizePolicy().hasHeightForWidth());
        btnNum6->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum6, 4, 2, 1, 1);

        btnNum_deng = new QPushButton(centralwidget);
        btnNum_deng->setObjectName("btnNum_deng");
        sizePolicy.setHeightForWidth(btnNum_deng->sizePolicy().hasHeightForWidth());
        btnNum_deng->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_deng, 6, 3, 1, 1);

        btnNum_del = new QPushButton(centralwidget);
        btnNum_del->setObjectName("btnNum_del");
        sizePolicy.setHeightForWidth(btnNum_del->sizePolicy().hasHeightForWidth());
        btnNum_del->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_del, 1, 3, 1, 1);

        btnNum_x2 = new QPushButton(centralwidget);
        btnNum_x2->setObjectName("btnNum_x2");
        sizePolicy.setHeightForWidth(btnNum_x2->sizePolicy().hasHeightForWidth());
        btnNum_x2->setSizePolicy(sizePolicy);

        gridLayout_3->addWidget(btnNum_x2, 2, 1, 1, 1);

        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lineEdit->sizePolicy().hasHeightForWidth());
        lineEdit->setSizePolicy(sizePolicy1);
        lineEdit->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout_3->addWidget(lineEdit, 0, 0, 1, 4);


        verticalLayout->addLayout(gridLayout_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 585, 18));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\350\256\241\347\256\227\345\231\250-\346\233\276\345\277\227\351\271\217-2023414300222", nullptr));
        btnNum_C->setText(QCoreApplication::translate("MainWindow", "C", nullptr));
        btnNum8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        btnNum_CE->setText(QCoreApplication::translate("MainWindow", "CE", nullptr));
        btnNum3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        btnNum5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        btnNum_jia->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        btnNum_fu->setText(QCoreApplication::translate("MainWindow", "+/-", nullptr));
        btnNum1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        btnNum_dian->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
        btnNum0->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        btnNum7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        btnNum_chu->setText(QCoreApplication::translate("MainWindow", "/", nullptr));
        btnNum_cheng->setText(QCoreApplication::translate("MainWindow", "*", nullptr));
        btnNum_root->setText(QCoreApplication::translate("MainWindow", "\342\210\232", nullptr));
        btnNum4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        btnNum_jian->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        btnNum2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        btnNum_yv->setText(QCoreApplication::translate("MainWindow", "%", nullptr));
        btnNum_1x->setText(QCoreApplication::translate("MainWindow", "1/x", nullptr));
        btnNum9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        btnNum6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        btnNum_deng->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        btnNum_del->setText(QCoreApplication::translate("MainWindow", "DEL", nullptr));
        btnNum_x2->setText(QCoreApplication::translate("MainWindow", "x^2", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
