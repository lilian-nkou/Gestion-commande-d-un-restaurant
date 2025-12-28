#include "Login.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

Login::Login(QWidget *parent) : QDialog(parent){

    setWindowTitle("Login");
    setStyleSheet("background-color:white;");

    NomEdit = new QLineEdit();
    NomEdit->setPlaceholderText("Nom");
    NomEdit->setStyleSheet("border:1px solid blue; padding: 5px;");

    motDePasseEdit= new QLineEdit();
    motDePasseEdit->setPlaceholderText("Passwords");
    motDePasseEdit->setEchoMode(QLineEdit::Password);
    motDePasseEdit->setStyleSheet("border: 1px solid blue; padding: 5px;");

    loginButton = new QPushButton("Se connecter");
    loginButton->setStyleSheet("background-color:blue; color:white; padding: 5px;");

    inscriptionButton = new QPushButton("S'inscrire");
    inscriptionButton->setStyleSheet("background-color:blue; color:white; padding: 5px;");

    messageLabel = new QLabel();
    messageLabel->setStyleSheet("color:red;");

    QVBoxLayout *layout = new QVBoxLayout();
    layout->addWidget(NomEdit);
    layout->addWidget(motDePasseEdit);
    layout->addWidget(loginButton);
    layout->addWidget(inscriptionButton);
    layout->addWidget(messageLabel);

    setLayout(layout);

    connect(loginButton,SIGNAL(clicked()), this, SLOT(login()));
    connect(inscriptionButton, SIGNAL(clicked()),this, SLOT(inscription()));
}

Login:: ~Login(){
    delete NomEdit;
    delete motDePasseEdit;
    delete loginButton;
    delete inscriptionButton;
    delete messageLabel;
}

void Login::login(){
    QString nom = NomEdit->text();
    QString motDePasse = motDePasseEdit->text();

    // Verifier les informations de la connexion
    if(nom == "admin" && motDePasse == "password"){
        QMessageBox::information(this,"Connexion reussie", "Vous etes connecte !");
    }else{
        messageLabel->setText("Le nom ou le mot de passe est incorrecte");
    }
}

void Login::inscription(){

    // Ouvrir une nouvelle fenetre
    QMessageBox::information(this,"Inscription","Inscription en cours...");
}
