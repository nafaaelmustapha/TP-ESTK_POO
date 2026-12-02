#include <iostream>
#include <string>
using namespace std;

int main() {
    int nombre = 32;
    double moyenne = 12.75;
    string filiere = "SD-RCC";
    bool admis = true;

    cout << nombre << " " << moyenne << " "
         << filiere << " " << boolalpha << admis << endl;

    // nombre = "trente-deux"; // Erreur de compilation

    return 0;
}