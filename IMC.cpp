#include <iostream>
using namespace std;

// Définition de la classe Patient
class Patient {
private:
    double masse;   // poids
    double hauteur; // taille

public:
    // Initialise le patient
    void init(double m, double h) {
        if (m > 0 && h > 0) {
            masse = m;
            hauteur = h;
        } else {
            masse = 0;
            hauteur = 0;
        }
    }

    // Affiche les informations du patient
    void afficher() const {
        cout << "Patient : " << masse << " kg pour " << hauteur << " m" << endl;
    }

    // Retourne le poids
    double poids() const {
        return masse;
    }

    // Retourne la taille
    double taille() const {
        return hauteur;
    }

    // Calcule l'IMC
    double imc() const {
        if (hauteur == 0) {
            return 0; // éviter division par zéro
        }
        return masse / (hauteur * hauteur);
    }
};

int main()
{
    Patient quidam;
    double poids, taille;

    do {
        cout << "Entrez un poids (kg) et une taille (m) : ";
        cin >> poids >> taille;

        quidam.init(poids, taille);   // initialise le patient
        quidam.afficher();            // affiche ses infos

        cout << "IMC : " << quidam.imc() << endl; // affiche IMC

    } while (poids * taille != 0.0); // boucle jusqu’à 0 0

    return 0;
}
