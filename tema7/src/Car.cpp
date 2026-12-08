#include "Car.hpp"
#include <utility>

namespace Fleet {

Car::Car(const char* brandName, int numPassengers)
    : Vehicle(brandName, 4), passengers(numPassengers) {}

Car::Car(const Car& other)
    : Vehicle(other), passengers(other.passengers) {}

Car::Car(Car&& other) noexcept
    : Vehicle(std::move(other)), passengers(other.passengers) {
    other.passengers = 0;
}

Car& Car::operator=(const Car& other) {
    std::cout << "[Car] Copy Assignment Operator\n";
    if (this != &other) {
        Vehicle::operator=(other);
        passengers = other.passengers;
    }
    return *this;
}

Car& Car::operator=(Car&& other) noexcept {
    std::cout << "[Car] Move Assignment Operator\n";
    if (this != &other) {
        Vehicle::operator=(std::move(other));
        passengers = other.passengers;
        other.passengers = 0;
    }
    return *this;
}

void Car::honk() const {
    std::cout << (brand ? brand : "Car") << ": Tut-tut!\n";
}

double Car::calculateTax() const {
    return 100.0 + passengers * 15.0;
}

void Car::display() const {
    std::cout << "[Car] " << *this
              << ", Pasageri: " << passengers
              << ", Taxa: " << calculateTax() << " RON\n";
}

} // namespace Fleet