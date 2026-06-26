#include <iostream>
#include <string>

using namespace std;

class Produit
{
private:
    int reference;
    string designation;
    float prix;
    int quantite;
    bool disponible;

public:
    // Constructeur par défaut
    Produit()
    {
        reference = 0;
        designation = "";
        prix = 0;
        quantite = 0;
        disponible = false;
    }

    // Constructeur paramétré
    Produit(int r, string d, float p, int q)
    {
        reference = r;
        designation = d;
        prix = p;
        quantite = q;
        disponible = (q > 0);
    }

    // Constructeur de copie
    Produit(const Produit &P)
    {
        reference = P.reference;
        designation = P.designation;
        prix = P.prix;
        quantite = P.quantite;
        disponible = P.disponible;
    }

    // Destructeur
    ~Produit()
    {
    }

    // Affichage
    void afficher()
    {
        cout << "Reference : " << reference << endl;
        cout << "Designation : " << designation << endl;
        cout << "Prix : " << prix << endl;
        cout << "Quantite : " << quantite << endl;

        if (disponible)
            cout << "Disponible : Oui" << endl;
        else
            cout << "Disponible : Non" << endl;

        cout << "------------------------" << endl;
    }

    // Modifier la quantité
    void modifierQuantite(int q)
    {
        quantite = q;
        disponible = (quantite > 0);
    }

    // Valeur du stock
    float valeurStock()
    {
        return prix * quantite;
    }

    // Vérifier la disponibilité
    bool estDisponible()
    {
        return disponible;
    }

    int getReference()
    {
        return reference;
    }
};

int main()
{
    Produit produits[100];
    int nbProduits = 0;
    int choix;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Ajouter un produit" << endl;
        cout << "2. Afficher les produits" << endl;
        cout << "3. Rechercher un produit" << endl;
        cout << "4. Modifier la quantite" << endl;
        cout << "5. Calculer la valeur totale du stock" << endl;
        cout << "6. Afficher les produits indisponibles" << endl;
        cout << "7. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1:
        {
            int ref, q;
            string des;
            float prix;

            cout << "Reference : ";
            cin >> ref;
            cin.ignore();

            cout << "Designation : ";
            getline(cin, des);

            cout << "Prix : ";
            cin >> prix;

            cout << "Quantite : ";
            cin >> q;

            produits[nbProduits] = Produit(ref, des, prix, q);
            nbProduits++;
            break;
        }

        case 2:
        {
            for (int i = 0; i < nbProduits; i++)
            {
                produits[i].afficher();
            }
            break;
        }

        case 3:
        {
            int ref;
            bool trouve = false;

            cout << "Entrer la reference : ";
            cin >> ref;

            for (int i = 0; i < nbProduits; i++)
            {
                if (produits[i].getReference() == ref)
                {
                    produits[i].afficher();
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Produit introuvable." << endl;

            break;
        }

        case 4:
        {
            int ref, q;
            bool trouve = false;

            cout << "Entrer la reference : ";
            cin >> ref;

            for (int i = 0; i < nbProduits; i++)
            {
                if (produits[i].getReference() == ref)
                {
                    cout << "Nouvelle quantite : ";
                    cin >> q;

                    produits[i].modifierQuantite(q);
                    cout << "Quantite modifiee avec succes." << endl;
                    trouve = true;
                }
            }

            if (!trouve)
                cout << "Produit introuvable." << endl;

            break;
        }

        case 5:
        {
            float total = 0;

            for (int i = 0; i < nbProduits; i++)
            {
                total += produits[i].valeurStock();
            }

            cout << "Valeur totale du stock : " << total << endl;
            break;
        }

        case 6:
        {
            cout << "Produits indisponibles :" << endl;

            for (int i = 0; i < nbProduits; i++)
            {
                if (!produits[i].estDisponible())
                {
                    produits[i].afficher();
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
