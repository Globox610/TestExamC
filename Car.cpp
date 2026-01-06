#include "Car.h"

std::string Car::getDescription()
{
    std::string hasAir = hasAirCond ? "Yes" : "No";

    return Vehicle::getDescription() + "Has airconditioning : " + hasAir+ " number of doors: " + std::to_string(numDoors) + "\n";
}

std::unique_ptr<Vehicle> Car::Clone()
{
    return std::make_unique<Car>(*this);
}

