#ifndef LOGIN_H
#define LOGIN_H

#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>

class Login: public QDialog{
    Q_OBJECT

public:
    Login(QWidget *parent = nullptr);
    ~Login();

private slots:
    void login();
    void inscription();


private:
    QLineEdit *NomEdit;
    QLineEdit *motDePasseEdit;
    QPushButton *loginButton;
    QPushButton *inscriptionButton;
    QLabel *messageLabel;

};

#endif // LOGIN_H
