/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QFormLayout *formLayout_2;
    QLabel *label_8;
    QFormLayout *formLayout;
    QLabel *label;
    QDoubleSpinBox *sum;
    QLabel *label_2;
    QDoubleSpinBox *input_cash;
    QLabel *label_3;
    QDoubleSpinBox *card_sum;
    QLabel *label_4;
    QLabel *label_7;
    QLabel *label_5;
    QDoubleSpinBox *client_sum;
    QLabel *label_6;
    QDoubleSpinBox *change;
    QGridLayout *gridLayout;
    QPushButton *pushButton;
    QCheckBox *checkBox_check;
    QPushButton *b_Enter;
    QPushButton *b_8;
    QPushButton *pushButton_2;
    QPushButton *pushButton_4;
    QPushButton *pushButton_3;
    QPushButton *b_7;
    QPushButton *b_9;
    QPushButton *b_4;
    QPushButton *b_5;
    QPushButton *b_1;
    QPushButton *b_dot;
    QPushButton *b_2;
    QPushButton *b_0;
    QPushButton *b_6;
    QPushButton *b_3;
    QPushButton *b_c;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        formLayout_2 = new QFormLayout(centralwidget);
        formLayout_2->setObjectName("formLayout_2");
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        QFont font;
        font.setPointSize(10);
        font.setBold(true);
        label_8->setFont(font);
        label_8->setAlignment(Qt::AlignHCenter|Qt::AlignTop);

        formLayout_2->setWidget(0, QFormLayout::SpanningRole, label_8);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        formLayout->setLabelAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);
        formLayout->setHorizontalSpacing(10);
        formLayout->setVerticalSpacing(4);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        label->setMaximumSize(QSize(16777215, 20));
        label->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(0, QFormLayout::LabelRole, label);

        sum = new QDoubleSpinBox(centralwidget);
        sum->setObjectName("sum");
        sum->setMinimumSize(QSize(80, 0));
        sum->setMaximumSize(QSize(16777215, 20));
        sum->setReadOnly(true);
        sum->setButtonSymbols(QAbstractSpinBox::NoButtons);
        sum->setMaximum(1000000.000000000000000);
        sum->setValue(28.489999999999998);

        formLayout->setWidget(0, QFormLayout::FieldRole, sum);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);
        label_2->setMaximumSize(QSize(16777215, 20));
        label_2->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(1, QFormLayout::LabelRole, label_2);

        input_cash = new QDoubleSpinBox(centralwidget);
        input_cash->setObjectName("input_cash");
        input_cash->setMinimumSize(QSize(80, 0));
        input_cash->setMaximumSize(QSize(16777215, 20));
        input_cash->setButtonSymbols(QAbstractSpinBox::NoButtons);
        input_cash->setMaximum(1000000.000000000000000);

        formLayout->setWidget(1, QFormLayout::FieldRole, input_cash);

        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setMaximumSize(QSize(16777215, 20));
        label_3->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(2, QFormLayout::LabelRole, label_3);

        card_sum = new QDoubleSpinBox(centralwidget);
        card_sum->setObjectName("card_sum");
        card_sum->setEnabled(true);
        card_sum->setMinimumSize(QSize(80, 0));
        card_sum->setMaximumSize(QSize(16777215, 20));
        card_sum->setReadOnly(true);
        card_sum->setButtonSymbols(QAbstractSpinBox::NoButtons);
        card_sum->setMaximum(1000000.000000000000000);

        formLayout->setWidget(2, QFormLayout::FieldRole, card_sum);

        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        sizePolicy.setHeightForWidth(label_4->sizePolicy().hasHeightForWidth());
        label_4->setSizePolicy(sizePolicy);
        label_4->setMaximumSize(QSize(16777215, 20));
        label_4->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(3, QFormLayout::LabelRole, label_4);

        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setMinimumSize(QSize(80, 0));
        label_7->setMaximumSize(QSize(16777215, 20));

        formLayout->setWidget(3, QFormLayout::FieldRole, label_7);

        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        sizePolicy.setHeightForWidth(label_5->sizePolicy().hasHeightForWidth());
        label_5->setSizePolicy(sizePolicy);
        label_5->setMaximumSize(QSize(16777215, 20));
        label_5->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(4, QFormLayout::LabelRole, label_5);

        client_sum = new QDoubleSpinBox(centralwidget);
        client_sum->setObjectName("client_sum");
        client_sum->setMinimumSize(QSize(80, 0));
        client_sum->setMaximumSize(QSize(16777215, 20));
        client_sum->setButtonSymbols(QAbstractSpinBox::NoButtons);
        client_sum->setMaximum(1000000.000000000000000);

        formLayout->setWidget(4, QFormLayout::FieldRole, client_sum);

        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        sizePolicy.setHeightForWidth(label_6->sizePolicy().hasHeightForWidth());
        label_6->setSizePolicy(sizePolicy);
        label_6->setMaximumSize(QSize(16777215, 20));
        label_6->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        formLayout->setWidget(5, QFormLayout::LabelRole, label_6);

        change = new QDoubleSpinBox(centralwidget);
        change->setObjectName("change");
        change->setMinimumSize(QSize(80, 0));
        change->setMaximumSize(QSize(16777215, 20));
        change->setReadOnly(true);
        change->setButtonSymbols(QAbstractSpinBox::NoButtons);
        change->setMaximum(1000000.000000000000000);

        formLayout->setWidget(5, QFormLayout::FieldRole, change);


        formLayout_2->setLayout(1, QFormLayout::LabelRole, formLayout);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(1);
        gridLayout->setObjectName("gridLayout");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setMinimumSize(QSize(0, 50));
        pushButton->setMaximumSize(QSize(100, 16777215));

        gridLayout->addWidget(pushButton, 0, 0, 1, 1);

        checkBox_check = new QCheckBox(centralwidget);
        checkBox_check->setObjectName("checkBox_check");
        checkBox_check->setMinimumSize(QSize(0, 50));
        checkBox_check->setMaximumSize(QSize(100, 16777215));
        checkBox_check->setChecked(true);

        gridLayout->addWidget(checkBox_check, 5, 0, 1, 1);

        b_Enter = new QPushButton(centralwidget);
        b_Enter->setObjectName("b_Enter");
        b_Enter->setEnabled(false);
        b_Enter->setMinimumSize(QSize(0, 50));
        b_Enter->setMaximumSize(QSize(100, 16777215));

        gridLayout->addWidget(b_Enter, 4, 0, 1, 1);

        b_8 = new QPushButton(centralwidget);
        b_8->setObjectName("b_8");
        b_8->setMinimumSize(QSize(0, 50));
        b_8->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_8, 0, 2, 1, 1);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setMinimumSize(QSize(0, 50));
        pushButton_2->setMaximumSize(QSize(100, 16777215));

        gridLayout->addWidget(pushButton_2, 1, 0, 1, 1);

        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setMinimumSize(QSize(0, 50));
        pushButton_4->setMaximumSize(QSize(100, 16777215));

        gridLayout->addWidget(pushButton_4, 3, 0, 1, 1);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setMinimumSize(QSize(0, 50));
        pushButton_3->setMaximumSize(QSize(100, 16777215));
        QFont font1;
        font1.setPointSize(9);
        pushButton_3->setFont(font1);

        gridLayout->addWidget(pushButton_3, 2, 0, 1, 1);

        b_7 = new QPushButton(centralwidget);
        b_7->setObjectName("b_7");
        b_7->setMinimumSize(QSize(0, 50));
        b_7->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_7, 0, 1, 1, 1);

        b_9 = new QPushButton(centralwidget);
        b_9->setObjectName("b_9");
        b_9->setMinimumSize(QSize(0, 50));
        b_9->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_9, 0, 3, 1, 1);

        b_4 = new QPushButton(centralwidget);
        b_4->setObjectName("b_4");
        b_4->setMinimumSize(QSize(0, 50));
        b_4->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_4, 1, 1, 1, 1);

        b_5 = new QPushButton(centralwidget);
        b_5->setObjectName("b_5");
        b_5->setMinimumSize(QSize(0, 50));
        b_5->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_5, 1, 2, 1, 1);

        b_1 = new QPushButton(centralwidget);
        b_1->setObjectName("b_1");
        b_1->setMinimumSize(QSize(0, 50));
        b_1->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_1, 2, 1, 1, 1);

        b_dot = new QPushButton(centralwidget);
        b_dot->setObjectName("b_dot");
        b_dot->setMinimumSize(QSize(0, 50));
        b_dot->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_dot, 3, 1, 1, 1);

        b_2 = new QPushButton(centralwidget);
        b_2->setObjectName("b_2");
        b_2->setMinimumSize(QSize(0, 50));
        b_2->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_2, 2, 2, 1, 1);

        b_0 = new QPushButton(centralwidget);
        b_0->setObjectName("b_0");
        b_0->setMinimumSize(QSize(0, 50));
        b_0->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_0, 3, 2, 1, 1);

        b_6 = new QPushButton(centralwidget);
        b_6->setObjectName("b_6");
        b_6->setMinimumSize(QSize(0, 50));
        b_6->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_6, 1, 3, 1, 1);

        b_3 = new QPushButton(centralwidget);
        b_3->setObjectName("b_3");
        b_3->setMinimumSize(QSize(0, 50));
        b_3->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_3, 2, 3, 1, 1);

        b_c = new QPushButton(centralwidget);
        b_c->setObjectName("b_c");
        b_c->setMinimumSize(QSize(0, 50));
        b_c->setMaximumSize(QSize(50, 16777215));

        gridLayout->addWidget(b_c, 3, 3, 1, 1);


        formLayout_2->setLayout(1, QFormLayout::FieldRole, gridLayout);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "\320\227\320\260\320\272\321\200\320\270\321\202\321\202\321\217 \321\207\320\265\320\272\320\260", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\320\241\321\203\320\274\320\260 \321\207\320\265\320\272\321\203", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\223\320\276\321\202\321\226\320\262\320\272\320\276\321\216", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\320\237\320\273\320\260\321\202\321\226\320\266\320\275\320\276\321\216 \320\272\320\260\321\200\321\202\320\272\320\276\321\216", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\320\242\320\265\321\200\320\274\321\226\320\275\320\260\320\273", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\320\237\321\200\320\270\320\262\320\260\321\202\320\221\320\260\320\275\320\272", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\320\241\321\203\320\274\320\260 \320\272\320\273\321\226\321\224\320\275\321\202\320\260", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\320\240\320\265\321\210\321\202\320\260 \320\267\320\260 \321\207\320\265\320\272\320\276\320\274", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\227\320\274\321\226\320\275\320\270\321\202\320\270 \320\276\320\277\320\273\320\260\321\202\321\203 \n"
"F10, \320\276\320\277\320\273\320\260\321\202\320\260", nullptr));
        checkBox_check->setText(QCoreApplication::translate("MainWindow", "\320\224\321\200\321\203\320\272\321\203\320\262\320\260\321\202\320\270 \321\207\320\265\320\272", nullptr));
        b_Enter->setText(QCoreApplication::translate("MainWindow", "Enter - \320\242\320\260\320\272", nullptr));
        b_8->setText(QCoreApplication::translate("MainWindow", "8", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "F11 - \320\227\320\275\320\270\320\266\320\272\320\270", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "\320\235\321\226 - \320\222\321\226\320\264\320\274\320\276\320\262\320\260", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "\320\237\320\260\321\200\320\260\320\274\320\265\321\202\321\200\320\270\n"
"\320\264\320\276\320\272\321\203\320\274\320\265\320\275\321\202\320\260", nullptr));
        b_7->setText(QCoreApplication::translate("MainWindow", "7", nullptr));
        b_9->setText(QCoreApplication::translate("MainWindow", "9", nullptr));
        b_4->setText(QCoreApplication::translate("MainWindow", "4", nullptr));
        b_5->setText(QCoreApplication::translate("MainWindow", "5", nullptr));
        b_1->setText(QCoreApplication::translate("MainWindow", "1", nullptr));
        b_dot->setText(QCoreApplication::translate("MainWindow", ".", nullptr));
        b_2->setText(QCoreApplication::translate("MainWindow", "2", nullptr));
        b_0->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        b_6->setText(QCoreApplication::translate("MainWindow", "6", nullptr));
        b_3->setText(QCoreApplication::translate("MainWindow", "3", nullptr));
        b_c->setText(QCoreApplication::translate("MainWindow", "C", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
