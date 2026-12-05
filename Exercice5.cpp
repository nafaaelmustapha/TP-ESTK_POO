#include "etudiant.hpp"
#include <iostream>
void bonusValeur(Etudiant e) { e.ajouterNote(20); }
void bonusReference(Etudiant& e) { e.ajouterNote(20); }
int main() {
    Etudiant e1("R130456789", "El Idrissi", "Amine"); e1.ajouterNote(12);
    Etudiant e2 = e1; e2.ajouterNote(15);
    std::cout << "Etape 1 : " << e1.nombreNotes() << ' ' << e2.nombreNotes() << " meme objet : " << std::boolalpha << (&e1 == &e2) << '\n';
    Etudiant& e3 = e1; e3.ajouterNote(18);
    std::cout << "Etape 2 : " << e1.nombreNotes() << ' ' << e3.nombreNotes() << '\n';
    bonusValeur(e1); std::cout << "Etape 3 par valeur : " << e1.nombreNotes() << '\n';
    bonusReference(e1); std::cout << "Etape 3 par reference : " << e1.nombreNotes() << '\n';
}
