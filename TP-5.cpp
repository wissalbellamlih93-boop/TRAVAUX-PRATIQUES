#include <iostream>
#include <string>

using namespace std;

class Employe
{
private:
    int matricule;
    string nom;
    string poste;
    float salaire;
    int anciennete;
    bool actif;

public:
    // Constructeur par défaut
    Employe()
    {
        matricule = 0;
        nom = "";
        poste = "";
        salaire = 0;
        anciennete = 0;
        actif = true;
    }

    // Constructeur paramétré
    Employe(int m, string n, string p, float s, int a)
    {
        matricule = m;
        nom = n;
        poste = p;
        salaire = s;
        anciennete = a;
        actif = true;
    }

    // Constructeur de copie
    Employe(const Employe &E)
    {
        matricule = E.matricule;
        nom = E.nom;
        poste = E.poste;
        salaire = E.salaire;
        anciennete = E.anciennete;
        actif = E.actif;
    }

    // Destructeur
    ~Employe()
    {
    }

    // Affichage
    void afficher()
    {
        if (actif)
        {
            cout << "Matricule : " << matricule << endl;
            cout << "Nom : " << nom << endl;
            cout << "Poste : " << poste << endl;
            cout << "Salaire : " << salaire << endl;
            cout << "Anciennete : " << anciennete << " ans" << endl;
            cout << "------------------------" << endl;
        }
    }

    // Modifier le salaire
    void augmenterSalaire(float nouveauSalaire)
    {
        salaire = nouveauSalaire;
    }

    // Calcul de la prime
    float prime()
    {
        if (anciennete > 5)
            return salaire * 0.20;
        else
            return 0;
    }

    int getMatricule()
    {
        return matricule;
    }

    bool estActif()
    {
        return actif;
    }

    // Suppression logique
    void supprimer()
    {
        actif = false;
    }
};

int main()
{
    Employe employes[100];
    int nbEmployes = 0;
    int choix;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Ajouter un employe" << endl;
        cout << "2. Afficher les employes" << endl;
        cout << "3. Rechercher un employe" << endl;
        cout << "4. Modifier le salaire" << endl;
        cout << "5. Afficher les employes avec prime" << endl;
        cout << "6. Supprimer un employe" << endl;
        cout << "7. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1:
        {
            int matricule, anciennete;
            string nom, poste;
            float salaire;

            cout << "Matricule : ";
            cin >> matricule;
            cin.ignore();

            cout << "Nom : ";
            getline(cin, nom);

            cout << "Poste : ";
            getline(cin, poste);

            cout << "Salaire : ";
            cin >> salaire;

            cout << "Anciennete : ";
            cin >> anciennete;

            employes[nbEmployes] = Employe(matricule, nom, poste, salaire, anciennete);
            nbEmployes++;

            break;
        }

        case 2:
        {
            for (int i = 0; i < nbEmployes; i++)
            {
                employes[i].afficher();
            }
            break;
        }

        case 3:
        {
            int matricule;
            bool trouve = false;

            cout << "Entrer le matricule : ";
            cin >> matricule;

            for (int i = 0; i < nbEmployes; i++)
            {
                if (employes[i].getMatricule() == matricule && employes[i].estActif())
                {
                    employes[i].afficher();
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Employe introuvable." << endl;

            break;
        }

        case 4:
        {
            int matricule;
            float salaire;
            bool trouve = false;

            cout << "Entrer le matricule : ";
            cin >> matricule;

            for (int i = 0; i < nbEmployes; i++)
            {
                if (employes[i].getMatricule() == matricule && employes[i].estActif())
                {
                    cout << "Nouveau salaire : ";
                    cin >> salaire;

                    employes[i].augmenterSalaire(salaire);
                    cout << "Salaire modifie avec succes." << endl;
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Employe introuvable." << endl;

            break;
        }

        case 5:
        {
            cout << "Employes ayant une prime :" << endl;

            for (int i = 0; i < nbEmployes; i++)
            {
                if (employes[i].prime() > 0 && employes[i].estActif())
                {
                    employes[i].afficher();
                    cout << "Prime : " << employes[i].prime() << endl;
                }
            }

            break;
        }

        case 6:
        {
            int matricule;
            bool trouve = false;

            cout << "Entrer le matricule : ";
            cin >> matricule;

            for (int i = 0; i < nbEmployes; i++)
            {
                if (employes[i].getMatricule() == matricule && employes[i].estActif())
                {
                    employes[i].supprimer();
                    cout << "Employe supprime." << endl;
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Employe introuvable." << endl;

            break;
        }

        case 7:
            cout << "Fin du programme." << endl;
            break;

        default:
            cout << "Choix invalide." << endl;
        }

    } while (choix != 7);

    return 0;
}
