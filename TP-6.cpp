#include <iostream>
#include <string>

using namespace std;

class Compte
{
private:
    int numero;
    string titulaire;
    float solde;
    bool actif;

public:
    // Constructeur par défaut
    Compte()
    {
        numero = 0;
        titulaire = "";
        solde = 0;
        actif = true;
    }

    // Constructeur paramétré
    Compte(int n, string t, float s)
    {
        numero = n;
        titulaire = t;
        solde = s;
        actif = true;
    }

    // Constructeur de copie
    Compte(const Compte &C)
    {
        numero = C.numero;
        titulaire = C.titulaire;
        solde = C.solde;
        actif = C.actif;
    }

    // Destructeur
    ~Compte()
    {
    }

    // Affichage
    void afficher()
    {
        if (actif)
        {
            cout << "Numero : " << numero << endl;
            cout << "Titulaire : " << titulaire << endl;
            cout << "Solde : " << solde << endl;
            cout << "------------------------" << endl;
        }
    }

    // Déposer de l'argent
    void deposer(float montant)
    {
        solde += montant;
    }

    // Retirer de l'argent
    void retirer(float montant)
    {
        solde -= montant;
    }

    // Vérifier si le compte est en rouge
    bool estRouge()
    {
        return solde < 0;
    }

    int getNumero()
    {
        return numero;
    }

    bool estActif()
    {
        return actif;
    }
};

int main()
{
    Compte comptes[100];
    int nbComptes = 0;
    int choix;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Ajouter un compte" << endl;
        cout << "2. Afficher les comptes" << endl;
        cout << "3. Deposer de l'argent" << endl;
        cout << "4. Retirer de l'argent" << endl;
        cout << "5. Rechercher un compte" << endl;
        cout << "6. Afficher les comptes en rouge" << endl;
        cout << "7. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1:
        {
            int numero;
            string titulaire;
            float solde;

            cout << "Numero : ";
            cin >> numero;
            cin.ignore();

            cout << "Titulaire : ";
            getline(cin, titulaire);

            cout << "Solde initial : ";
            cin >> solde;

            comptes[nbComptes] = Compte(numero, titulaire, solde);
            nbComptes++;

            break;
        }

        case 2:
        {
            for (int i = 0; i < nbComptes; i++)
            {
                comptes[i].afficher();
            }
            break;
        }

        case 3:
        {
            int numero;
            float montant;
            bool trouve = false;

            cout << "Numero du compte : ";
            cin >> numero;

            for (int i = 0; i < nbComptes; i++)
            {
                if (comptes[i].getNumero() == numero && comptes[i].estActif())
                {
                    cout << "Montant a deposer : ";
                    cin >> montant;

                    comptes[i].deposer(montant);
                    cout << "Depot effectue avec succes." << endl;
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Compte introuvable." << endl;

            break;
        }

        case 4:
        {
            int numero;
            float montant;
            bool trouve = false;

            cout << "Numero du compte : ";
            cin >> numero;

            for (int i = 0; i < nbComptes; i++)
            {
                if (comptes[i].getNumero() == numero && comptes[i].estActif())
                {
                    cout << "Montant a retirer : ";
                    cin >> montant;

                    comptes[i].retirer(montant);
                    cout << "Retrait effectue avec succes." << endl;
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Compte introuvable." << endl;

            break;
        }

        case 5:
        {
            int numero;
            bool trouve = false;

            cout << "Numero du compte : ";
            cin >> numero;

            for (int i = 0; i < nbComptes; i++)
            {
                if (comptes[i].getNumero() == numero && comptes[i].estActif())
                {
                    comptes[i].afficher();
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Compte introuvable." << endl;

            break;
        }

        case 6:
        {
            cout << "Comptes en rouge :" << endl;

            for (int i = 0; i < nbComptes; i++)
            {
                if (comptes[i].estRouge() && comptes[i].estActif())
                {
                    comptes[i].afficher();
                }
            }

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
