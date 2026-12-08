#ifndef CAR_HPP
#define CAR_HPP

#include "Vehicle.hpp"

namespace Fleet {

class Car : public Vehicle {
private:
    int passengers;

public:
    Car(const char* brandName, int numPassengers);

    Car(const Car& other);
    Car(Car&& other) noexcept;
    Car& operator=(const Car& other);
    Car& operator=(Car&& other) noexcept;

    void honk() const override;
    double calculateTax() const override;
    void display() const override;
};

} // namespace Fleet

#endif