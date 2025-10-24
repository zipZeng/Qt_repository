#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QStack>
#include <QKeyEvent>
#include <QMap>
#include <QPushButton>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    QString operand;
    QString opcode;
    QStack<QString> operands;
    QStack<QString> opcodes;
    QMap<int, QPushButton*> btnNums;

    QString calculation(bool *ok = NULL);
private slots :
    void btnNumclicked();

    void btnBinaryOperatorClicked();

    void btnUnaryOperatorClicked();

    void on_btnNum_dian_clicked();

    void on_btnNum_del_clicked();

    void on_btnNum_C_clicked();

    void on_btnNum_deng_clicked();

    virtual void keyPressEvent(QKeyEvent* event);

    void on_btnNum_fu_clicked();

    void on_btnNum_CE_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
