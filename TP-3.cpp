#include <iostream>
#include <string>

using namespace std;

class Etudiant
{
private:
    int id;
    string nom;
    string filiere;
    float moyenne;
    bool admis;

public:
    // Constructeur par défaut
    Etudiant()
    {
        id = 0;
        nom = "";
        filiere = "";
        moyenne = 0;
        admis = false;
    }

    // Constructeur paramétré
    Etudiant(int i, string n, string f, float m)
    {
        id = i;
        nom = n;
        filiere = f;
        moyenne = m;
        admis = (m >= 10);
    }

    // Constructeur de copie
    Etudiant(const Etudiant &E)
    {
        id = E.id;
        nom = E.nom;
        filiere = E.filiere;
        moyenne = E.moyenne;
        admis = E.admis;
    }

    // Destructeur
    ~Etudiant()
    {
    }

    // Affichage
    void afficher()
    {
        cout << "ID : " << id << endl;
        cout << "Nom : " << nom << endl;
        cout << "Filiere : " << filiere << endl;
        cout << "Moyenne : " << moyenne << endl;

        if (admis)
            cout << "Admis : Oui" << endl;
        else
            cout << "Admis : Non" << endl;

        cout << "------------------------" << endl;
    }

    // Modifier la moyenne
    void modifierMoyenne(float nouvelleMoyenne)
    {
        moyenne = nouvelleMoyenne;
        admis = (moyenne >= 10);
    }

    // Vérifier si l'étudiant est admis
    bool estAdmis()
    {
        return moyenne >= 10;
    }

    int getId()
    {
        return id;
    }
};

int main()
{
    Etudiant etudiants[100];
    int nbEtudiants = 0;
    int choix;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Ajouter un etudiant" << endl;
        cout << "2. Afficher les etudiants" << endl;
        cout << "3. Rechercher un etudiant" << endl;
        cout << "4. Modifier la moyenne" << endl;
        cout << "5. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1:
        {
            int id;
            string nom, filiere;
            float moyenne;

            cout << "ID : ";
            cin >> id;
            cin.ignore();

            cout << "Nom : ";
            getline(cin, nom);

            cout << "Filiere : ";
            getline(cin, filiere);

            cout << "Moyenne : ";
            cin >> moyenne;

            etudiants[nbEtudiants] = Etudiant(id, nom, filiere, moyenne);
            nbEtudiants++;

            break;
        }

        case 2:
        {
            for (int i = 0; i < nbEtudiants; i++)
            {
                etudiants[i].afficher();
            }
            break;
        }

        case 3:
        {
            int id;
            bool trouve = false;

            cout << "Entrer l'ID : ";
            cin >> id;

            for (int i = 0; i < nbEtudiants; i++)
            {
                if (etudiants[i].getId() == id)
                {
                    etudiants[i].afficher();

                    if (etudiants[i].estAdmis())
                        cout << "L'etudiant est admis." << endl;
                    else
                        cout << "L'etudiant n'est pas admis." << endl;

                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Etudiant introuvable." << endl;

            break;
        }

        case 4:
        {
            int id;
            float nouvelleMoyenne;
            bool trouve = false;

            cout << "Entrer l'ID : ";
            cin >> id;

            for (int i = 0; i < nbEtudiants; i++)
            {
                if (etudiants[i].getId() == id)
                {
                    cout << "Nouvelle moyenne : ";
                    cin >> nouvelleMoyenne;

                    etudiants[i].modifierMoyenne(nouvelleMoyenne);
                    cout << "Moyenne modifiee avec succes." << endl;

                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Etudiant introuvable." << endl;

            break;
        }

        case 5:
            cout << "Fin du programme." << endl;
            break;

        default:
            cout << "Choix invalide." << endl;
        }

    } while (choix != 5);

    return 0;
}
