#include "Motorcycle.h"

std::string Motorcycle::getDescription()
{
    return Vehicle::getDescription() + "Number of wheels: " + std::to_string(numWheels) + " cubic centimeters: " + std::to_string(cubicCm) + "\n";
}

std::unique_ptr<Vehicle> Motorcycle::Clone()
{
    return std::make_unique<Motorcycle>(*this);
}
