#include <iostream>
#include <string>

class Persoana {
protected:
    std::string nume;
    int* varsta;

public:
    Persoana(std::string n = "Necunoscut", int v = 0)
        : nume(n), varsta(new int(v)) {}

    // Item 12: Copy all parts of an object
    Persoana(const Persoana& rhs)
        : nume(rhs.nume), varsta(new int(*rhs.varsta)) {}

    virtual ~Persoana() {
        delete varsta;
    }

    // Item 10, 11, 12
    Persoana& operator=(const Persoana& rhs) {
        if (this == &rhs) { // Item 11: Handle assignment to self in operator=
            return *this;
        }

        delete varsta;
        varsta = new int(*rhs.varsta);
        nume = rhs.nume; // Item 12: Copy all parts of an object

        return *this; // Item 10: Have assignment operators return a reference to *this
    }

    virtual void afiseaza() const {
        std::cout << nume << ", " << *varsta << " ani";
    }
};