#pragma once
#include "Utilisateur.h"
#include<iostream>
#include<string>

class Formateur : public Utilisateur
{
private:
    int nbCoursCrees;

public:
    Formateur(int id, string nom);
    void publierCours();
    void afficherActivite();
    void afficherRole();
    ~Formateur();
};