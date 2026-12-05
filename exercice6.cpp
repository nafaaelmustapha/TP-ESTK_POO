#include "etudiant.hpp"
#include <iostream>
#include <string>
int main() {
    Etudiant a("R130456789", "El Idrissi", "Amine");
    Etudiant& b = a;
    Etudiant c("R130456789", "El Idrissi", "Amine"), d("R135551234", "El Idrissi", "Amine");
    std::cout << std::boolalpha;
    std::cout << "a/b : identite=" << (&a == &b) << ", egalite=" << (a == b) << '\n';
    std::cout << "a/c : identite=" << (&a == &c) << ", egalite=" << (a == c) << '\n';
    std::cout << "a/d : identite=" << (&a == &d) << ", egalite=" << (a == d) << '\n';
    std::string s1 = "SD-RCC", s2 = std::string("SD") + "-RCC";
    std::cout << "Chaines == : " << (s1 == s2) << '\n';
}
