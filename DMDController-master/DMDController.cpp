#include <QFileDialog>
#include <QBitmap>
#include <QMessageBox>
#include <QDebug>

#include <QNetworkInterface>
#include <QByteArray>

#include <string.h>

#include "DMDController.h"
#include "ui_DMDController.h"

#include "dmd_file.h"
#include "DMDInterface.h"

#define DMD_ADDRESS "192.168.0.10"

DMDController::DMDController(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::DMDController)
{
    ui->setupUi(this);

    dmd = new DMDInterface(DMD_ADDRESS);

    dmd->oneTimeInitialiseDMD();

    error = 0;

}

DMDController::~DMDController()
{
    delete dmd;

    delete ui;
}

void DMDController::changeEvent(QEvent *e)
{
    QMainWindow::changeEvent(e);
    switch (e->type()) {
    case QEvent::LanguageChange:
        ui->retranslateUi(this);
        break;
    default:
        break;
    }
}

void DMDController::on_pbShutDown_clicked()
{
    dmd->quit();

    QApplication::quit();
}

void DMDController::on_pbTest_clicked()
{
    int error;

    error = dmd->test();

    if (error) {
        ui->lbResult->setText(QString("Error: %1").arg(error));
    }
    else {
        ui->lbResult->setText("Success");
    }
}


