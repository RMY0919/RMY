#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include <QTextEdit>
#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    qDebug()<<"git test";
    // QString str = "git test";
    // QTextEdit *text = new QTextEdit(this);
    // text->setText(str);
}

MainWindow::~MainWindow()
{
    delete ui;
}
