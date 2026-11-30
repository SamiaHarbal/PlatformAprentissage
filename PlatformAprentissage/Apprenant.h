#pragma once
#include "Utilisateur.h"

class Apprenant : public Utilisateur
{
private:
    int nbCoursSuivis;

public:
    Apprenant(int id, string nom);
    void suivreCours();
    void afficherActivite();
    void afficherRole();
    ~Apprenant();
};