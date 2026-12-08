#include "Car.hpp"
#include "Truck.hpp"
#include <iostream>
#include <vector>
#include <memory>
#include <utility>

int main() {
    std::cout << "=== 1. Namespaces & Polimorfism (Virtual / Pure Virtual / Interfata) ===\n";
    // Utilizare cu calificare completă (::)
    Fleet::Car c1("Dacia", 5);

    // Utilizare selectivă (using declaration)
    using Fleet::Truck;
    Truck t1("Volvo", 8, 12.5);

    // Polimorfism prin pointeri la clasa de bază abstractă Vehicle
    std::vector<Fleet::Vehicle*> fleet = { &c1, &t1 };
    for (const auto* v : fleet) {
        v->display(); // din interfața IDisplayable
        v->honk();    // funcție virtuală suprascrisă
    }

    std::cout << "\n=== 2. Copy Assignment Operator ===\n";
    Fleet::Car c2("Ford", 4);
    c2 = c1; // Apelează Car::operator=(const Car&)
    c2.display();

    std::cout << "\n=== 3. Move Assignment Operator ===\n";
    Fleet::Car c3("BMW", 2);
    c3 = std::move(c2); // Apelează Car::operator=(Car&&)
    c3.display();
    std::cout << "Dupa move, c2 este: " << c2 << "\n";

    std::cout << "\n=== 4. Supraincarcare operator+ ===\n";
    Truck t2("Scania", 8, 7.5);
    Truck combined = t1 + t2;
    combined.display();

    return 0;
}