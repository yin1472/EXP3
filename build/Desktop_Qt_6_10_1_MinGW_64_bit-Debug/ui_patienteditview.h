/********************************************************************************
** Form generated from reading UI file 'patienteditview.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PATIENTEDITVIEW_H
#define UI_PATIENTEDITVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PatientEditView
{
public:
    QHBoxLayout *horizontalLayout_18;
    QSpacerItem *horizontalSpacer;
    QHBoxLayout *horizontalLayout_17;
    QGridLayout *_2;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_20;
    QSpinBox *dbSpinWeight;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_19;
    QSpinBox *dbSpinHeight;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_16;
    QLineEdit *dbEditIDCard;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *dbEditID;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_15;
    QLineEdit *dbEditName;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_18;
    QComboBox *dbComboSex;
    QHBoxLayout *horizontalLayout_13;
    QLabel *label_21;
    QDateEdit *dbDateEditDOB;
    QHBoxLayout *horizontalLayout_16;
    QLabel *label_17;
    QLineEdit *dbEditMobile;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *dbCreatedTimeStamp;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QSpacerItem *horizontalSpacer_2;

    void setupUi(QWidget *PatientEditView)
    {
        if (PatientEditView->objectName().isEmpty())
            PatientEditView->setObjectName("PatientEditView");
        PatientEditView->resize(684, 460);
        PatientEditView->setStyleSheet(QString::fromUtf8("/* \346\240\207\347\255\276\357\274\232\345\274\272\345\210\266\345\217\263\345\257\271\351\275\220 + \345\233\272\345\256\232\345\256\275\345\272\246 + \345\274\200\345\220\257\350\203\214\346\231\257\345\241\253\345\205\205\357\274\210\345\205\263\351\224\256\357\274\211 */\n"
"QLabel {\n"
"    min-width: 80px;              /* \345\233\272\345\256\232\345\256\275\345\272\246\357\274\210\345\277\205\351\241\273\345\244\247\344\272\216\346\226\207\345\255\227\345\256\275\345\272\246\357\274\211 */\n"
"    max-width: 80px;\n"
"    text-align: right;            /* \346\226\207\345\255\227\345\217\263\345\257\271\351\275\220 */\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\347\261\273\346\216\247\344\273\266\357\274\232\347\273\237\344\270\200\345\256\275\345\272\246 */\n"
"QLineEdit, QComboBox, QDateEdit, QSpinBox {\n"
"    min-width: 150px;\n"
"    max-width: 150px;\n"
"}"));
        horizontalLayout_18 = new QHBoxLayout(PatientEditView);
        horizontalLayout_18->setObjectName("horizontalLayout_18");
        horizontalSpacer = new QSpacerItem(161, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setObjectName("horizontalLayout_17");
        _2 = new QGridLayout();
        _2->setObjectName("_2");
        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName("horizontalLayout_15");
        label_20 = new QLabel(PatientEditView);
        label_20->setObjectName("label_20");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label_20->sizePolicy().hasHeightForWidth());
        label_20->setSizePolicy(sizePolicy);

        horizontalLayout_15->addWidget(label_20);

        dbSpinWeight = new QSpinBox(PatientEditView);
        dbSpinWeight->setObjectName("dbSpinWeight");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(dbSpinWeight->sizePolicy().hasHeightForWidth());
        dbSpinWeight->setSizePolicy(sizePolicy1);

        horizontalLayout_15->addWidget(dbSpinWeight);


        _2->addLayout(horizontalLayout_15, 6, 0, 1, 1);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        label_19 = new QLabel(PatientEditView);
        label_19->setObjectName("label_19");
        sizePolicy.setHeightForWidth(label_19->sizePolicy().hasHeightForWidth());
        label_19->setSizePolicy(sizePolicy);

        horizontalLayout_14->addWidget(label_19);

        dbSpinHeight = new QSpinBox(PatientEditView);
        dbSpinHeight->setObjectName("dbSpinHeight");
        sizePolicy1.setHeightForWidth(dbSpinHeight->sizePolicy().hasHeightForWidth());
        dbSpinHeight->setSizePolicy(sizePolicy1);

        horizontalLayout_14->addWidget(dbSpinHeight);


        _2->addLayout(horizontalLayout_14, 5, 0, 1, 1);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        label_16 = new QLabel(PatientEditView);
        label_16->setObjectName("label_16");
        sizePolicy.setHeightForWidth(label_16->sizePolicy().hasHeightForWidth());
        label_16->setSizePolicy(sizePolicy);

        horizontalLayout_11->addWidget(label_16);

        dbEditIDCard = new QLineEdit(PatientEditView);
        dbEditIDCard->setObjectName("dbEditIDCard");
        sizePolicy1.setHeightForWidth(dbEditIDCard->sizePolicy().hasHeightForWidth());
        dbEditIDCard->setSizePolicy(sizePolicy1);

        horizontalLayout_11->addWidget(dbEditIDCard);


        _2->addLayout(horizontalLayout_11, 2, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(PatientEditView);
        label->setObjectName("label");
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);

        horizontalLayout->addWidget(label);

        dbEditID = new QLineEdit(PatientEditView);
        dbEditID->setObjectName("dbEditID");
        sizePolicy1.setHeightForWidth(dbEditID->sizePolicy().hasHeightForWidth());
        dbEditID->setSizePolicy(sizePolicy1);

        horizontalLayout->addWidget(dbEditID);


        _2->addLayout(horizontalLayout, 0, 0, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 80, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);

        _2->addItem(verticalSpacer_2, 10, 0, 1, 1);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        label_15 = new QLabel(PatientEditView);
        label_15->setObjectName("label_15");
        sizePolicy.setHeightForWidth(label_15->sizePolicy().hasHeightForWidth());
        label_15->setSizePolicy(sizePolicy);

        horizontalLayout_10->addWidget(label_15);

        dbEditName = new QLineEdit(PatientEditView);
        dbEditName->setObjectName("dbEditName");
        sizePolicy1.setHeightForWidth(dbEditName->sizePolicy().hasHeightForWidth());
        dbEditName->setSizePolicy(sizePolicy1);

        horizontalLayout_10->addWidget(dbEditName);


        _2->addLayout(horizontalLayout_10, 1, 0, 1, 1);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        label_18 = new QLabel(PatientEditView);
        label_18->setObjectName("label_18");
        sizePolicy.setHeightForWidth(label_18->sizePolicy().hasHeightForWidth());
        label_18->setSizePolicy(sizePolicy);

        horizontalLayout_12->addWidget(label_18);

        dbComboSex = new QComboBox(PatientEditView);
        dbComboSex->addItem(QString());
        dbComboSex->addItem(QString());
        dbComboSex->setObjectName("dbComboSex");
        sizePolicy1.setHeightForWidth(dbComboSex->sizePolicy().hasHeightForWidth());
        dbComboSex->setSizePolicy(sizePolicy1);

        horizontalLayout_12->addWidget(dbComboSex);


        _2->addLayout(horizontalLayout_12, 3, 0, 1, 1);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        label_21 = new QLabel(PatientEditView);
        label_21->setObjectName("label_21");
        sizePolicy.setHeightForWidth(label_21->sizePolicy().hasHeightForWidth());
        label_21->setSizePolicy(sizePolicy);

        horizontalLayout_13->addWidget(label_21);

        dbDateEditDOB = new QDateEdit(PatientEditView);
        dbDateEditDOB->setObjectName("dbDateEditDOB");
        sizePolicy1.setHeightForWidth(dbDateEditDOB->sizePolicy().hasHeightForWidth());
        dbDateEditDOB->setSizePolicy(sizePolicy1);

        horizontalLayout_13->addWidget(dbDateEditDOB);


        _2->addLayout(horizontalLayout_13, 4, 0, 1, 1);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName("horizontalLayout_16");
        label_17 = new QLabel(PatientEditView);
        label_17->setObjectName("label_17");
        sizePolicy.setHeightForWidth(label_17->sizePolicy().hasHeightForWidth());
        label_17->setSizePolicy(sizePolicy);

        horizontalLayout_16->addWidget(label_17);

        dbEditMobile = new QLineEdit(PatientEditView);
        dbEditMobile->setObjectName("dbEditMobile");
        sizePolicy1.setHeightForWidth(dbEditMobile->sizePolicy().hasHeightForWidth());
        dbEditMobile->setSizePolicy(sizePolicy1);

        horizontalLayout_16->addWidget(dbEditMobile);


        _2->addLayout(horizontalLayout_16, 7, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_2 = new QLabel(PatientEditView);
        label_2->setObjectName("label_2");

        horizontalLayout_2->addWidget(label_2);

        dbCreatedTimeStamp = new QLineEdit(PatientEditView);
        dbCreatedTimeStamp->setObjectName("dbCreatedTimeStamp");

        horizontalLayout_2->addWidget(dbCreatedTimeStamp);


        _2->addLayout(horizontalLayout_2, 8, 0, 1, 1);


        horizontalLayout_17->addLayout(_2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        pushButton = new QPushButton(PatientEditView);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(PatientEditView);
        pushButton_2->setObjectName("pushButton_2");

        verticalLayout->addWidget(pushButton_2);


        horizontalLayout_17->addLayout(verticalLayout);


        horizontalLayout_18->addLayout(horizontalLayout_17);

        horizontalSpacer_2 = new QSpacerItem(160, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer_2);


        retranslateUi(PatientEditView);

        QMetaObject::connectSlotsByName(PatientEditView);
    } // setupUi

    void retranslateUi(QWidget *PatientEditView)
    {
        PatientEditView->setWindowTitle(QCoreApplication::translate("PatientEditView", "Form", nullptr));
        label_20->setText(QCoreApplication::translate("PatientEditView", "\344\275\223\351\207\215:", nullptr));
        label_19->setText(QCoreApplication::translate("PatientEditView", "\350\272\253\351\253\230:", nullptr));
        label_16->setText(QCoreApplication::translate("PatientEditView", "\350\272\253\344\273\275\350\257\201:", nullptr));
        label->setText(QCoreApplication::translate("PatientEditView", "ID:", nullptr));
        label_15->setText(QCoreApplication::translate("PatientEditView", "\345\247\223\345\220\215:", nullptr));
        label_18->setText(QCoreApplication::translate("PatientEditView", "\346\200\247\345\210\253:", nullptr));
        dbComboSex->setItemText(0, QCoreApplication::translate("PatientEditView", "\347\224\267", nullptr));
        dbComboSex->setItemText(1, QCoreApplication::translate("PatientEditView", "\345\245\263", nullptr));

        label_21->setText(QCoreApplication::translate("PatientEditView", "\345\207\272\347\224\237\346\227\245\346\234\237\357\274\232", nullptr));
        label_17->setText(QCoreApplication::translate("PatientEditView", "\346\211\213\346\234\272\345\217\267:", nullptr));
        label_2->setText(QCoreApplication::translate("PatientEditView", "\345\210\233\345\273\272\346\227\266\351\227\264:", nullptr));
        pushButton->setText(QCoreApplication::translate("PatientEditView", "\344\277\235\345\255\230", nullptr));
        pushButton_2->setText(QCoreApplication::translate("PatientEditView", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PatientEditView: public Ui_PatientEditView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PATIENTEDITVIEW_H
