/********************************************************************************
** Form generated from reading UI file 'welcomeview.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WELCOMEVIEW_H
#define UI_WELCOMEVIEW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_WelcomeView
{
public:
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *WelcomeView)
    {
        if (WelcomeView->objectName().isEmpty())
            WelcomeView->setObjectName("WelcomeView");
        WelcomeView->resize(503, 315);
        verticalLayout = new QVBoxLayout(WelcomeView);
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer_2 = new QSpacerItem(20, 72, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(10);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(5, 50, 10, 50);
        pushButton = new QPushButton(WelcomeView);
        pushButton->setObjectName("pushButton");
        pushButton->setStyleSheet(QString::fromUtf8("/* \346\231\256\351\200\232\347\212\266\346\200\201 */\n"
"QPushButton {\n"
"    background-color: #4CAF50; /* \350\203\214\346\231\257\350\211\262\357\274\232\347\273\277\350\211\262 */\n"
"    color: white; /* \346\226\207\345\255\227\351\242\234\350\211\262\357\274\232\347\231\275\350\211\262 */\n"
"    font-size: 24px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    border-radius: 4px; /* \345\234\206\350\247\222 */\n"
"    padding: 6px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    border: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\347\212\266\346\200\201 */\n"
"QPushButton:hover {\n"
"    background-color: #45a049;\n"
"}\n"
"\n"
"/* \346\214\211\344\270\213\347\212\266\346\200\201 */\n"
"QPushButton:pressed {\n"
"    background-color: #3e8e41;\n"
"}"));
        pushButton->setIconSize(QSize(64, 16));
        pushButton->setAutoRepeatInterval(300);
        pushButton->setAutoDefault(false);

        horizontalLayout->addWidget(pushButton);

        pushButton_2 = new QPushButton(WelcomeView);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setStyleSheet(QString::fromUtf8("/* \346\231\256\351\200\232\347\212\266\346\200\201 */\n"
"QPushButton {\n"
"    background-color: #4CAF50; /* \350\203\214\346\231\257\350\211\262\357\274\232\347\273\277\350\211\262 */\n"
"    color: white; /* \346\226\207\345\255\227\351\242\234\350\211\262\357\274\232\347\231\275\350\211\262 */\n"
"    font-size: 24px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    border-radius: 4px; /* \345\234\206\350\247\222 */\n"
"    padding: 6px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    border: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\347\212\266\346\200\201 */\n"
"QPushButton:hover {\n"
"    background-color: #45a049;\n"
"}\n"
"\n"
"/* \346\214\211\344\270\213\347\212\266\346\200\201 */\n"
"QPushButton:pressed {\n"
"    background-color: #3e8e41;\n"
"}"));
        pushButton_2->setIconSize(QSize(64, 64));
        pushButton_2->setAutoRepeatInterval(300);
        pushButton_2->setAutoDefault(false);

        horizontalLayout->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(WelcomeView);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setStyleSheet(QString::fromUtf8("/* \346\231\256\351\200\232\347\212\266\346\200\201 */\n"
"QPushButton {\n"
"    background-color: #4CAF50; /* \350\203\214\346\231\257\350\211\262\357\274\232\347\273\277\350\211\262 */\n"
"    color: white; /* \346\226\207\345\255\227\351\242\234\350\211\262\357\274\232\347\231\275\350\211\262 */\n"
"    font-size: 24px; /* \345\255\227\344\275\223\345\244\247\345\260\217 */\n"
"    border-radius: 4px; /* \345\234\206\350\247\222 */\n"
"    padding: 6px 12px; /* \345\206\205\350\276\271\350\267\235 */\n"
"    border: none; /* \345\216\273\346\216\211\351\273\230\350\256\244\350\276\271\346\241\206 */\n"
"}\n"
"\n"
"/* \351\274\240\346\240\207\346\202\254\346\265\256\347\212\266\346\200\201 */\n"
"QPushButton:hover {\n"
"    background-color: #45a049;\n"
"}\n"
"\n"
"/* \346\214\211\344\270\213\347\212\266\346\200\201 */\n"
"QPushButton:pressed {\n"
"    background-color: #3e8e41;\n"
"}"));
        pushButton_3->setIconSize(QSize(64, 64));
        pushButton_3->setAutoRepeatInterval(300);
        pushButton_3->setAutoDefault(false);

        horizontalLayout->addWidget(pushButton_3);


        verticalLayout->addLayout(horizontalLayout);

        verticalSpacer = new QSpacerItem(20, 71, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        retranslateUi(WelcomeView);

        QMetaObject::connectSlotsByName(WelcomeView);
    } // setupUi

    void retranslateUi(QWidget *WelcomeView)
    {
        WelcomeView->setWindowTitle(QCoreApplication::translate("WelcomeView", "\346\254\242\350\277\216", nullptr));
        pushButton->setText(QCoreApplication::translate("WelcomeView", "\347\247\221\345\256\244\347\256\241\347\220\206", nullptr));
        pushButton_2->setText(QCoreApplication::translate("WelcomeView", "\345\214\273\347\224\237\347\256\241\347\220\206", nullptr));
        pushButton_3->setText(QCoreApplication::translate("WelcomeView", "\346\202\243\350\200\205\347\256\241\347\220\206", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WelcomeView: public Ui_WelcomeView {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WELCOMEVIEW_H
