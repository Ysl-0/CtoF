#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QLineEdit>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->label->setText("请输入摄氏度");
    connect(ui->lineEdit,&QLineEdit::textChanged,this,[this]()
            {
        bool ok = false;
        float C = ui->lineEdit->text().toFloat(&ok);
        if((!ok && !ui->lineEdit->text().isEmpty())||ui->lineEdit->text().isEmpty())
        {
            ui->label->setText("请输入摄氏度");
        }
        else
        {
            float F = C * 9.0 / 5.0 + 32.0;
            ui->label->setText("华氏度为：" + QString::number(F));
        }
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
