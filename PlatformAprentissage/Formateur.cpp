#include "Formateur.h"
#include<iostream>
#include<string>
Formateur::Formateur(int id, string nom)
    : Utilisateur(id, nom)
{
    nbCoursCrees = 0;
}

void Formateur::publierCours()
{
    nbCoursCrees++;
}

void Formateur::afficherActivite()
{
    cout << "Nombre de cours crees : "
        << nbCoursCrees << endl;
}

void Formateur::afficherRole()
{
    cout << "Role : Formateur" << endl;
}

Formateur::~Formateur()
{
}