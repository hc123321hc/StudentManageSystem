#ifndef SYSTEMSETTINGSWIDGET_H
#define SYSTEMSETTINGSWIDGET_H

#include <QWidget>
#include<QLineEdit>
#include<QGridLayout>
#include<QPushButton>
#include<QCheckBox>
#include<QTextEdit>
#include<QLabel>
namespace Ui {
class SystemSettingsWidget;
}

class SystemSettingsWidget : public QWidget
{
    Q_OBJECT

public:
    explicit SystemSettingsWidget(QWidget *parent = nullptr);
    void createUI();
    void browseDatabasePath();
    void loadSettings();
    void updatePassword();
    bool validatePasswordChange();
    void saveSettings();
    ~SystemSettingsWidget();

private:
    Ui::SystemSettingsWidget *ui;
    QLineEdit *dbPathEdit;
    QPushButton* browseBtn;
    QLineEdit* oldPwdEdit;
    QLineEdit* newPwdEdit;
    QCheckBox* cacheCheckBox;
    QLineEdit* confirmPwdEdit;
    QPushButton* saveBtn;
    QTextEdit* versionInfoEdit;
    QGridLayout* mainLayout;
};

#endif // SYSTEMSETTINGSWIDGET_H
