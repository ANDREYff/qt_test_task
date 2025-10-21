#include "mainwindow.h"
#include <QMessageBox>
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Automatically fill "paying card" with sum value
    ui->card_sum->setValue(ui->sum->value());
    ui->client_sum->setValue(ui->card_sum->value() + ui->input_cash->value());

    // Connect digit buttons
    QList<QPushButton*> digitButtons = {
        ui->b_0, ui->b_1, ui->b_2, ui->b_3,
        ui->b_4, ui->b_5, ui->b_6, ui->b_7,
        ui->b_8, ui->b_9, ui->b_dot
    };

    for (QPushButton* btn : digitButtons)
        connect(btn, &QPushButton::clicked, this, &MainWindow::digitPressed);

    // Connect clear and enter
    connect(ui->b_c, &QPushButton::clicked, this, &MainWindow::clearPressed);
    connect(ui->b_Enter, &QPushButton::clicked, this, &MainWindow::checkPayment);

    connect(ui->input_cash, qOverload<double>(&QDoubleSpinBox::valueChanged),
            this, &MainWindow::updateEnterButton);
}

void MainWindow::digitPressed()
{
    QPushButton *button = qobject_cast<QPushButton*>(sender());
    if (!button) return;

    QString text = button->text();
    QString current = QString::number(ui->input_cash->value(), 'f', 2);

    // Remove trailing zeros for simplicity
    if (current.endsWith(".00"))
        current.chop(3);

    if (text == ".") {
        if (!current.contains('.'))
            current += ".";
    } else {
        if (current == "0")
            current = text;
        else
            current += text;
    }

    ui->input_cash->setValue(current.toDouble());
    ui->client_sum->setValue(ui->card_sum->value() + ui->input_cash->value());
}

void MainWindow::clearPressed()
{
    ui->input_cash->setValue(0.00);
    ui->b_Enter->setEnabled(false);
}

void MainWindow::updateEnterButton()
{
    double sum = ui->sum->value();
    double cash = ui->input_cash->value();
    // Calculate and show change (if any)
    double change = (cash > sum) ? (cash - sum) : 0.0;
    ui->change->setValue(change);



    // Enable Enter button only when enough cash
    ui->b_Enter->setEnabled(cash >= sum);
}

void MainWindow::checkPayment()
{
    /*
    double sum = ui->sum->value();
    double cash = ui->input_cash->value();
    double change = ui->change->value();

    if (cash < sum) {
        QMessageBox::warning(this, "Оплата", "Недостатньо коштів!");
        return;
    }

    change = cash - sum;
    QMessageBox::information(this, "Оплата",
                             QString("Оплата прийнята!\nРешта: %1").arg(change, 0, 'f', 2));

    */
    ui->input_cash->setValue(0.00);
    ui->b_Enter->setEnabled(false);
}



MainWindow::~MainWindow()
{
    delete ui;
}
