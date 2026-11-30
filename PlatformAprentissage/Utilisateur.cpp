#include "Utilisateur.h"

Utilisateur::Utilisateur(int id, string nom)
{
    this->id = id;
    this->nom = nom;
}

void Utilisateur::afficherProfil()
{
    cout << "Identifiant : " << id << endl;
    cout << "Nom : " << nom << endl;
}

Utilisateur::~Utilisateur()
{
}