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
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_BtnCount_clicked();
    void on_BtnReset_clicked();

private:
    Ui::MainWindow *ui;
    int counter = 0;
    void setText(int);
};
#endif // MAINWINDOW_H
