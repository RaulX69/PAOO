#include "Student.h"
#include <iostream>

int main() {
    Student s1("Ana", 20, 9.5);
    Student s2("Ion", 21, 8.0);
    Student s3("Maria", 22, 10.0);

    // Test Item 10
    s1 = s2 = s3;
    std::cout << "Dupa s1 = s2 = s3:\n";
    s1.afiseaza();

    // Test Item 11
    s1 = s1;
    std::cout << "Dupa s1 = s1:\n";
    s1.afiseaza();

    // Test Item 12
    Student copie(s1);
    std::cout << "Copie completa:\n";
    copie.afiseaza();

    return 0;
}