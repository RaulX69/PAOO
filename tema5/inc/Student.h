#include "Persoana.h"
#include <iostream>
#include <string>

class Student : public Persoana {
private:
    double medie;

public:
    Student(std::string n = "Necunoscut", int v = 0, double m = 0.0)
        : Persoana(n, v), medie(m) {}

    Student(const Student& rhs)
        : Persoana(rhs), medie(rhs.medie) {}

    // Item 10, 11, 12 
    Student& operator=(const Student& rhs) {
        if (this == &rhs) { // Item 11: Handle assignment to self in operator=
            return *this;
        }

        Persoana::operator=(rhs); // Item 12: Copy all parts of an object
        medie = rhs.medie;        

        return *this; // Item 10: Have assignment operators return a reference to *this
    }

    void afiseaza() const override {
        Persoana::afiseaza();
        std::cout << ", medie: " << medie << "\n";
    }
};