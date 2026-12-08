#include "Truck.hpp"
#include <utility>

namespace Fleet {

Truck::Truck(const char* brandName, int numWheels, double cargo)
    : Vehicle(brandName, numWheels), cargoTons(cargo) {}

Truck::Truck(const Truck& other)
    : Vehicle(other), cargoTons(other.cargoTons) {}

Truck::Truck(Truck&& other) noexcept
    : Vehicle(std::move(other)), cargoTons(other.cargoTons) {
    other.cargoTons = 0.0;
}

Truck& Truck::operator=(const Truck& other) {
    std::cout << "[Truck] Copy Assignment Operator\n";
    if (this != &other) {
        Vehicle::operator=(other);
        cargoTons = other.cargoTons;
    }
    return *this;
}

Truck& Truck::operator=(Truck&& other) noexcept {
    std::cout << "[Truck] Move Assignment Operator\n";
    if (this != &other) {
        Vehicle::operator=(std::move(other));
        cargoTons = other.cargoTons;
        other.cargoTons = 0.0;
    }
    return *this;
}

Truck Truck::operator+(const Truck& other) const {
    return Truck(brand ? brand : "Combined", wheels, cargoTons + other.cargoTons);
}

void Truck::honk() const {
    std::cout << (brand ? brand : "Truck") << ": HOOOONK!\n";
}

double Truck::calculateTax() const {
    return 500.0 + cargoTons * 40.0;
}

void Truck::display() const {
    std::cout << "[Truck] " << *this
              << ", Marfa: " << cargoTons << "t"
              << ", Taxa: " << calculateTax() << " RON\n";
}

} // namespace Fleet