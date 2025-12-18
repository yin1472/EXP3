#ifndef PATIENTEDITVIEW_H
#define PATIENTEDITVIEW_H

#include <QWidget>

namespace Ui {
class PatientEditView;
}

class PatientEditView : public QWidget
{
    Q_OBJECT

public:
    explicit PatientEditView(QWidget *parent = nullptr,int index=0);
    ~PatientEditView();

private:
    Ui::PatientEditView *ui;
signals: // 信号只能声明，不能定义（无需写函数体）
    void goPatientEditView(int); // 无返回值、参数类型int，与connect中一致
};

#endif // PATIENTEDITVIEW_H
