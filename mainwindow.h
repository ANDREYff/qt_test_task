#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void digitPressed();     // 0–9 and dot
    void clearPressed();     // C
    void checkPayment();     // Enter

private:
    Ui::MainWindow *ui;
    void updateEnterButton();
};
#endif // MAINWINDOW_H
