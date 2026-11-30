#include "FormateurApprenant.h"

FormateurApprenant::FormateurApprenant(
    int id, string nom)
    : Apprenant(id, nom), Formateur(id, nom)
{
}

void FormateurApprenant::afficherRole()
{
    cout << "Role : Formateur et Apprenant"
        << endl;
}

FormateurApprenant::~FormateurApprenant()
{
}