#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_bttn1_clicked()
{
    QString s = QString::number(counter);

    ui->txtResult->setText(s);
    counter++;
    qDebug() << "napulaa painettu";
    ui->labelinfo->setText("nappulaa painettu " + s + " kertaa");
}


void MainWindow::on_cntrReset_clicked()
{

    QString s = QString::number(counter);
    ui->txtResult->setText(0);
    counter = 0;
    qDebug() << "resettia painettu";
}

