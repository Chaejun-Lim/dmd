#ifndef DMDCONTROLLER_H
#define DMDCONTROLLER_H

#include <QMainWindow>
#include <QImage>
#include <QGraphicsPixmapItem>
#include <QGraphicsScene>
#include <QGraphicsView>

#include <QUdpSocket>
#include <QByteArray>

#include <DMDInterface.h>

namespace Ui {
    class DMDController;
}

class DMDController : public QMainWindow {
    Q_OBJECT
public:
    DMDController(QWidget *parent = 0);
    ~DMDController();

protected:
    void changeEvent(QEvent *e);

    DMDInterface* dmd;

    unsigned long int error;

private:
    Ui::DMDController *ui;

private slots:
    void on_pbShutDown_clicked();
    void on_pbTest_clicked();
};

#endif // DMDCONTROLLER_H
