#include "patientview.h"
#include "ui_patientview.h"
#include "idatabase.h"
#include <QMessageBox>

PatientView::PatientView(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::PatientView)
{
    ui->setupUi(this);

    ui->tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->tableView->setSelectionMode(QAbstractItemView::SingleSelection);
    ui->tableView->setEditTriggers(QAbstractItemView::NoEditTriggers);
    ui->tableView->setAlternatingRowColors(true);

    IDatabase &iDatabase = IDatabase::getInstance();
    if (iDatabase.initPatientModel())
    ui->tableView->setModel(iDatabase.patientTabModel);
    ui->tableView->setSelectionModel(iDatabase.thePatientSelection);
}

PatientView::~PatientView()
{
    delete ui;
}

void PatientView::on_btAdd_clicked()
{
    int currow=IDatabase::getInstance().addNewPatient();
    emit goPatientEditView(currow);
}


void PatientView::on_btSearch_clicked()
{
    QString filter =QString("name like '%%1%'").arg(ui->txtSearch->text());
    IDatabase::getInstance().searchPatient(filter);
}


void PatientView::on_btDelete_clicked()
{
    QModelIndex curIndex = IDatabase::getInstance().thePatientSelection->currentIndex();
        if (!curIndex.isValid()) {
            QMessageBox::warning(this, tr("提示"), tr("请先选择要删除的记录"));
            return;
        }

        // 确认删除
        if (QMessageBox::question(this, tr("确认删除"),
            tr("确定要删除选中的患者记录吗？"),
            QMessageBox::Yes | QMessageBox::No, QMessageBox::No) == QMessageBox::Yes) {

            bool result = IDatabase::getInstance().deleteCurrentPatient();
            if (!result) {
                QMessageBox::critical(this, tr("错误"), tr("删除记录失败"));
            }
        }
}


void PatientView::on_btEdit_clicked()
{
    QModelIndex curIndex = IDatabase::getInstance().thePatientSelection->currentIndex();//获取当前选择单元格的模型索引
    emit goPatientEditView(curIndex.row());
}

