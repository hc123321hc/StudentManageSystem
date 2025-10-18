#ifndef FINANCEWIDGET_H
#define FINANCEWIDGET_H

#include <QWidget>
#include<QChartView>
#include<QComboBox>
#include<QTableWidget>
#include<QPushButton>
#include<QDateEdit>
namespace Ui {
class FinanceWidget;
}

class FinanceWidget : public QWidget
{
    Q_OBJECT

public:
    explicit FinanceWidget(QWidget *parent = nullptr);
    void setupUI();
    void loadFinancialRecords();
    void populateStudentComboBox();
    void addRecord();
    void updatePieChart();
    void updateChart();
    void editRecord();
    void deleteRecord();
    ~FinanceWidget();

private:
    Ui::FinanceWidget *ui;
    QChartView* pieChartView;
    QTableWidget* tableWidget;
    QComboBox* studentComboBox;
    QPushButton* addButton;
    QPushButton* deleteButton;
    QPushButton* editButton;
    QChartView* chartView;
    QDateEdit* startDateEdit;
    QDateEdit* endDateEdit;
};

#endif // FINANCEWIDGET_H
