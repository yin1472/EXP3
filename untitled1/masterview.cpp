#include <QDebug>
#include "masterview.h"
#include "ui_masterview.h"
#include "idatabase.h"

MasterView::MasterView(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MasterView)
{
    ui->setupUi(this);

    this->setWindowFlag(Qt::FramelessWindowHint);

    goLoginView();

    IDatabase::getInstance();
}

MasterView::~MasterView()
{
    delete ui;
}

void MasterView::goLoginView()
{
    loginView = new LoginView(this);
    pushWidgetToStackView(loginView);

    connect(loginView,SIGNAL(loginSuccess()),this,SLOT(goWelcomeView()));
}

void MasterView::goWelcomeView()
{
    welcomeView = new WelcomeView(this);
    pushWidgetToStackView(welcomeView);


    connect(welcomeView,SIGNAL(goDoctorView()),this,SLOT(goDoctorView()));
    connect(welcomeView,SIGNAL(goDepartmentView()),this,SLOT(goDepartmentView()));
    connect(welcomeView,SIGNAL(goPatientView()),this,SLOT(goPatientView()));
}

void MasterView::goDoctorView()
{
    doctorView = new DoctorView(this);
    pushWidgetToStackView(doctorView);
}

void MasterView::goDepartmentView()
{
    departmentView = new DepartmentView(this);
    pushWidgetToStackView(departmentView);

}

void MasterView::goPatientEditView(int rowNo)
{
    patientEditView = new PatientEditView(this,rowNo);
    pushWidgetToStackView(patientEditView);
}

void MasterView::goPatientView()
{
    patientView = new PatientView(this);
    pushWidgetToStackView(patientView);

    // ===== 调试代码：必加 =====
    qDebug() << "1. patientEditView 指针地址：" << (void*)patientEditView; // 打印原始地址
    qDebug() << "2. 是否为空指针：" << (patientEditView == nullptr);
    // 检查指针是否指向有效对象（Qt专属）
    qDebug() << "3. 对象是否有效：" << (patientEditView ? patientEditView->isWidgetType() : false);
//    qDebug() << patientEditView <<endl;
//    qDebug() << SIGNAL(goPatientEditView(int)) <<endl;
//    qDebug() << this <<endl;
//    qDebug() << SLOT(goPatientEditView(int)) <<endl;
//    connect(patientEditView,SIGNAL(goPatientEditView(int)),this,SLOT(goPatientEditView(int)));
}

void MasterView::goPreviousView()
{
    int count = ui->stackedWidget->count();

    if(count>1){
            ui->stackedWidget->setCurrentIndex(count-2);
    }
    ui->labelTitle->setText(ui->stackedWidget->currentWidget()->windowTitle());

    QWidget *widget = ui->stackedWidget->widget(count-1);
    ui->stackedWidget->removeWidget(widget);
    delete widget;
}

void MasterView::pushWidgetToStackView(QWidget *widget)
{

    ui->stackedWidget->addWidget(widget);

    int count = ui->stackedWidget->count();
    ui->stackedWidget->setCurrentIndex(count-1);
    ui->labelTitle->setText(widget->windowTitle());
}


void MasterView::on_btBack_clicked()
{
    goPreviousView();
}


void MasterView::on_stackedWidget_currentChanged(int arg1)
{
        int count = ui->stackedWidget->count();
        if(count>1){
            ui->btBack->setEnabled(true);
        }else{
            ui->btBack->setEnabled(false);
        }
        QString title = ui->stackedWidget->currentWidget()->windowTitle();

        if(title=="欢迎"){
            ui->btBack->setEnabled(false);
            ui->btLogOut->setEnabled(true);
        }else if(title=="登录"){
            ui->btBack->setEnabled(false);
            ui->btLogOut->setEnabled(false);
        }else{
         ui->btLogOut->setEnabled(false);
        }
}


void MasterView::on_btLogOut_clicked()
{
    goPreviousView();
}

