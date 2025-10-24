#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <math.h>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    btnNums = {{Qt::Key_0, ui->btnNum0},
               {Qt::Key_1, ui->btnNum1},
               {Qt::Key_2, ui->btnNum2},
               {Qt::Key_3, ui->btnNum3},
               {Qt::Key_4, ui->btnNum4},
               {Qt::Key_5, ui->btnNum5},
               {Qt::Key_6, ui->btnNum6},
               {Qt::Key_7, ui->btnNum7},
               {Qt::Key_8, ui->btnNum8},
               {Qt::Key_9, ui->btnNum9},
              };

    foreach(auto btn, btnNums)
        connect(btn,SIGNAL(clicked()),this,SLOT(btnNumclicked()));



    connect(ui->btnNum_cheng,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnNum_jia,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnNum_jian,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));
    connect(ui->btnNum_chu,SIGNAL(clicked()),this,SLOT(btnBinaryOperatorClicked()));

    connect(ui->btnNum_1x,SIGNAL(clicked()),this,SLOT(btnUnaryOperatorClicked()));
    connect(ui->btnNum_x2,SIGNAL(clicked()),this,SLOT(btnUnaryOperatorClicked()));
    connect(ui->btnNum_root,SIGNAL(clicked()),this,SLOT(btnUnaryOperatorClicked()));
    connect(ui->btnNum_yv,SIGNAL(clicked()),this,SLOT(btnUnaryOperatorClicked()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

QString MainWindow::calculation(bool *ok)
{
    double result = 0;
    if(operands.size() == 2 && opcodes.size() > 0){
        //取操作数
        double operand1 = operands.front().toDouble();
        operands.pop_front();
        double operand2 = operands.front().toDouble();
        operands.pop_front();

        //取操作符
        QString op = opcodes.front();
        opcodes.pop_front();

        if(op == "+"){
            result = operand1 + operand2;
        }else if(op == "-"){
            result = operand1 - operand2;
        }else if(op == "*"){
            result = operand1 * operand2;
        }else if(op == "/"){
            result = operand1 / operand2;
        }

        operands.push_back(QString::number(result));
        ui->statusbar->showMessage(QString("calcution is progess:operands is %1,opcodes is %2").arg(operands.size()).arg(opcodes.size()));
    }else{
        ui->statusbar->showMessage(QString("operands is %1,opcodes is %2").arg(operands.size()).arg(opcodes.size()));
    }
    return QString::number(result);
}

void MainWindow::btnNumclicked()
{
    QString digit = qobject_cast<QPushButton*>(sender())->text();
    if(digit == "0" && operand == "0"){
        digit = "";
    }
    if(operand == "0" && digit != "0"){
        operand = "";
    }
    operand += digit;

    ui->lineEdit->setText(operand);


}



void MainWindow::on_btnNum_dian_clicked()
{
    if(!operand.contains(".")){
        operand += qobject_cast<QPushButton*>(sender())->text();
    }
    ui->lineEdit->setText(operand);
}


void MainWindow::on_btnNum_del_clicked()
{
    operand = operand.left(operand.length() - 1);
    ui->lineEdit->setText(operand);
}


void MainWindow::on_btnNum_C_clicked()
{
    operand.clear();
    ui->lineEdit->setText(operand);
}

void MainWindow::btnBinaryOperatorClicked()
{
    ui->statusbar->showMessage("last operand:" + operand);
    QString opcode = qobject_cast<QPushButton*>(sender())->text();

    if(operand != ""){
        operands.push_back(operand);
        operand = "";

        opcodes.push_back(opcode);
    }

    QString result = calculation();

    ui->lineEdit->setText(result);
}

void MainWindow::btnUnaryOperatorClicked()
{
    if(operand != ""){
        double result = operand.toDouble();
        operand = "";

        QString op = qobject_cast<QPushButton*>(sender())->text();
        if(op == "%"){
            result /= 100.0;
        }else if(op == "1/x"){
            result = 1/result;
        }else if(op == "x^2"){
            result *= result;
        }else if(op == "√"){
            result = sqrt(result);
        }

        ui->lineEdit->setText(QString::number(result));
    }

}


void MainWindow::on_btnNum_deng_clicked()
{
    if(operand != ""){
        operands.push_back(operand);
        operand = "";
    }
    // QString result = calculation();

    // ui->lineEdit->setText(result);
    // 循环计算所有操作直到没有运算符
        while (!opcodes.isEmpty()) {
            calculation();
        }

        // 显示最终结果
        if (!operands.isEmpty()) {
            QString result = operands.takeFirst();
            ui->lineEdit->setText(result);
            // 将结果作为下一次计算的第一个操作数
            operand = result;
        } else {
            ui->lineEdit->setText("0");
        }
}

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    foreach(auto btnKey,btnNums.keys()){
        if(event->key() == btnKey){
            btnNums[btnKey]->animateClick();
        }
    }

}


void MainWindow::on_btnNum_fu_clicked()
{
    if (!operand.isEmpty()) {
            // 如果已有负号则移除，否则添加
            if (operand.startsWith('-')) {
                operand.remove(0, 1);
            } else {
                operand.prepend('-');
            }
            ui->lineEdit->setText(operand);
        }
}


void MainWindow::on_btnNum_CE_clicked()
{
    operand.clear();
    ui->lineEdit->setText(operand);
}

