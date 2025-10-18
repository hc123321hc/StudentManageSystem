#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>

namespace Ui {
class LoginDialog;
}
class QLineEdit;
class QPushButton;

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    void checkAndCreateInitialUser();
    QString hashPassword(const QString& password);
    void on_loginButton_clicked();
    bool validateUser(const QString& username, const QString& password);
    void saveCredentials(const QString& username, const QString& password);
    QString encryptPassword(const QString& password);
    bool loadCredentials(QString& username, QString& password);
    QString decryptPassword(const QString& encryptedPassword);
    ~LoginDialog();

private:
    Ui::LoginDialog *ui;
    QLineEdit* usernameLineEdit;
    QLineEdit* passwordLineEdit;
    QPushButton* loginButton;
    QPushButton* cancelButton;

};

#endif // LOGINDIALOG_H
