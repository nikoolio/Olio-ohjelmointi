#include "mainwindow.h"
#include "ui_mainwindow.h"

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

void MainWindow::on_BtnCount_clicked()
{
    this->counter++;
    this->setText(this->counter);

}

void MainWindow::on_BtnReset_clicked()
{
    this->counter=0;
    this->setText(this->counter);
}

void MainWindow::setText(int counter)
{
    QString s = QString::number(counter);
    ui->textResult->setText(s);
    QString label = "Count-button has been pressed " + s + " times.";
    ui->infoLabel->setText("Count-button has been pressed " + QString::number(counter)+" times.");
}