#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_addButton_clicked()
{
    QString task = ui->lineEdit->text();

    if (task.isEmpty()) {
        ui->label->setText("Введіть текст задачі!");
        return;
    }

    ui->listWidget->addItem(task);
    ui->lineEdit->clear();
    ui->label->setText("Додано успішно");
}

void MainWindow::on_deleteButton_clicked()
{
    int currentRow = ui->listWidget->currentRow();

    if (currentRow >= 0) {
        delete ui->listWidget->takeItem(currentRow);
        ui->label->setText("Задачу забрано");
    } else {
        ui->label->setText("Оберіть задачу для видалення!");
    }
}

void MainWindow::on_listWidget_itemDoubleClicked(QListWidgetItem *item)
{
    QString currentText = item->text();

    if (!currentText.endsWith(" ✓")) {
        item->setText(currentText + " ✓");
        ui->label->setText("Відмічено як виконане");
    }
}