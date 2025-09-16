/********************************************************************************
** Form generated from reading UI file 'DMDController.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DMDCONTROLLER_H
#define UI_DMDCONTROLLER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DMDController
{
public:
    QWidget *centralWidget;
    QPushButton *pbShutDown;
    QPushButton *pbTest;
    QLabel *lbResult;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *DMDController)
    {
        if (DMDController->objectName().isEmpty())
            DMDController->setObjectName(QString::fromUtf8("DMDController"));
        DMDController->resize(600, 508);
        centralWidget = new QWidget(DMDController);
        centralWidget->setObjectName(QString::fromUtf8("centralWidget"));
        pbShutDown = new QPushButton(centralWidget);
        pbShutDown->setObjectName(QString::fromUtf8("pbShutDown"));
        pbShutDown->setGeometry(QRect(20, 20, 101, 31));
        pbTest = new QPushButton(centralWidget);
        pbTest->setObjectName(QString::fromUtf8("pbTest"));
        pbTest->setGeometry(QRect(150, 20, 101, 31));
        lbResult = new QLabel(centralWidget);
        lbResult->setObjectName(QString::fromUtf8("lbResult"));
        lbResult->setGeometry(QRect(20, 60, 231, 21));
        DMDController->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(DMDController);
        menuBar->setObjectName(QString::fromUtf8("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 600, 19));
        DMDController->setMenuBar(menuBar);
        mainToolBar = new QToolBar(DMDController);
        mainToolBar->setObjectName(QString::fromUtf8("mainToolBar"));
        DMDController->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(DMDController);
        statusBar->setObjectName(QString::fromUtf8("statusBar"));
        DMDController->setStatusBar(statusBar);

        retranslateUi(DMDController);

        QMetaObject::connectSlotsByName(DMDController);
    } // setupUi

    void retranslateUi(QMainWindow *DMDController)
    {
        DMDController->setWindowTitle(QCoreApplication::translate("DMDController", "DMDController", nullptr));
        pbShutDown->setText(QCoreApplication::translate("DMDController", "Shut Down", nullptr));
        pbTest->setText(QCoreApplication::translate("DMDController", "Test", nullptr));
        lbResult->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class DMDController: public Ui_DMDController {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DMDCONTROLLER_H
