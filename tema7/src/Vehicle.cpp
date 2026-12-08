#include "Vehicle.hpp"
#include <cstring>

namespace Fleet {

Vehicle::Vehicle(const char* brandName, int numWheels) : wheels(numWheels) {
    brand = new char[std::strlen(brandName) + 1];
    std::strcpy(brand, brandName);
}

Vehicle::Vehicle(const Vehicle& other) : wheels(other.wheels) {
    brand = new char[std::strlen(other.brand) + 1];
    std::strcpy(brand, other.brand);
    std::cout << "[Vehicle] Copy Constructor\n";
}

Vehicle::Vehicle(Vehicle&& other) noexcept
    : brand(other.brand), wheels(other.wheels) {
    other.brand = nullptr;
    other.wheels = 0;
    std::cout << "[Vehicle] Move Constructor\n";
}

Vehicle& Vehicle::operator=(const Vehicle& other) {
    std::cout << "[Vehicle] Copy Assignment Operator\n";
    if (this == &other) {
        return *this;
    }
    delete[] brand;
    brand = new char[std::strlen(other.brand) + 1];
    std::strcpy(brand, other.brand);
    wheels = other.wheels;
    return *this;
}

Vehicle& Vehicle::operator=(Vehicle&& other) noexcept {
    std::cout << "[Vehicle] Move Assignment Operator\n";
    if (this == &other) {
        return *this;
    }
    delete[] brand;
    brand = other.brand;
    wheels = other.wheels;

    other.brand = nullptr;
    other.wheels = 0;
    return *this;
}

Vehicle::~Vehicle() {
    delete[] brand;
}

void Vehicle::honk() const {
    std::cout << (brand ? brand : "Unknown") << ": Beep!\n";
}

std::ostream& operator<<(std::ostream& os, const Vehicle& v) {
    os << "Brand: " << (v.brand ? v.brand : "Moved-From")
       << ", Roti: " << v.wheels;
    return os;
}

} // namespace Fleet