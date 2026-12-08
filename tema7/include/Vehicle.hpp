#ifndef VEHICLE_HPP
#define VEHICLE_HPP

#include "IDisplayable.hpp"
#include <iostream>

namespace Fleet {

class Vehicle : public IDisplayable {
protected:
    char* brand;
    int wheels;

public:
    Vehicle(const char* brandName, int numWheels);

    Vehicle(const Vehicle& other);
    Vehicle(Vehicle&& other) noexcept;
    Vehicle& operator=(const Vehicle& other);     // Copy assignment
    Vehicle& operator=(Vehicle&& other) noexcept; // Move assignment
    ~Vehicle() override;

    // Funcție virtuală (cu implementare implicită)
    virtual void honk() const;

    // Funcție pur virtuală -> face clasa Vehicle abstractă
    virtual double calculateTax() const = 0;

    // Operator friend pentru afișare
    friend std::ostream& operator<<(std::ostream& os, const Vehicle& v);
};

} // namespace Fleet

#endif