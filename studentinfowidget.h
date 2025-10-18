#ifndef STUDENTINFOWIDGET_H
#define STUDENTINFOWIDGET_H

#include <QWidget>

namespace Ui {
class StudentInfoWidget;
}
class QTableWidget;
class QTableWidgetItem;
class QGroupBox;
class StudentInfoWidget : public QWidget
{
    Q_OBJECT

public:
    explicit StudentInfoWidget(QWidget *parent = nullptr);
    void refreshTable();

    ~StudentInfoWidget();

private slots:
    void on_btnAdd_clicked();

    void on_btnDeleteItem_clicked();

    void on_btnDeleteLine_clicked();

    void handleItemChanged(QTableWidgetItem* item);

private:
    QByteArray photoData;
    Ui::StudentInfoWidget *ui;
    QGroupBox* createFormGroup();
    QGroupBox* createPhotoGroup();
    void handleDialogAccepted(QGroupBox* formGroup,QGroupBox* photoGroup);
};

#endif // STUDENTINFOWIDGET_H
