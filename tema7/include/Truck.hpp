#ifndef TRUCK_HPP
#define TRUCK_HPP

#include "Vehicle.hpp"

namespace Fleet {

class Truck : public Vehicle {
private:
    double cargoTons;

public:
    Truck(const char* brandName, int numWheels, double cargo);

    Truck(const Truck& other);
    Truck(Truck&& other) noexcept;
    Truck& operator=(const Truck& other);
    Truck& operator=(Truck&& other) noexcept;

    // Supraîncărcare operator+ (membru) pentru a combina capacitatea a două camioane
    Truck operator+(const Truck& other) const;

    void honk() const override;
    double calculateTax() const override;
    void display() const override;
};

} // namespace Fleet

#endif