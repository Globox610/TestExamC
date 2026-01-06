#include "Dealership.h"

Dealership::Dealership(const Dealership& other)
{
    this->name = other.name;
    vehicles.reserve(other.vehicles.size());


    for (const auto& vec : other.vehicles)
    {
        vehicles.push_back(vec->Clone());
    }


}

Dealership& Dealership::operator=(const Dealership& other)
{
    if (this == &other)
    {
        return *this;
    }

    else
    {
        this->name = other.name;
        vehicles.clear();
        vehicles.reserve(other.vehicles.size());

        for (auto& vec : other.vehicles)
        {
            vehicles.push_back(vec->Clone());
        }

        return *this;
    }
}

bool Dealership::addCar(std::string manu, std::string model, std::string reg, int manuYear, int doors, bool hasCon)
{
    for (const auto& v : vehicles)
    {
        if (v->getRegistrationNumber() == reg)
        {
            return false;
        }
    }
    vehicles.push_back(std::make_unique<Car>(manu, model, reg, manuYear, doors, hasCon));
    return true;
}

bool Dealership::addMotorcycle(std::string manu, std::string model, std::string reg, int manuYear, int numWheels, int cubicCm)
{
    for (const auto& v : vehicles)
    {
        if (v->getRegistrationNumber() == reg)
        {
            return false;
        }
    }
    vehicles.push_back(std::make_unique<Motorcycle>(manu, model, reg, manuYear, numWheels, cubicCm));
    return true;
}

bool Dealership::removeVehicle(std::string regPlate)
{
    for (size_t i = 0; i < vehicles.size(); ++i)
    {
        if (vehicles[i]->getRegistrationNumber() == regPlate)
        {
            // om det inte är sista: flytta sista in hit
            if (i != vehicles.size() - 1)
                vehicles[i] = std::move(vehicles.back());

            vehicles.pop_back();
            return true;
        }
    }
    return false;
    
}

std::string Dealership::getAllCarDescriptions()
{
    std::string returnString;

    for (const auto& vec : vehicles)
    {
        if (auto* car = dynamic_cast<Car*>(vec.get()))
        {
            returnString += car->getDescription();

        }
    }

    return returnString;
}

std::string Dealership::getAllMotorcycleDescriptions()
{
    std::string returnString;

    for (const auto& vec : vehicles)
    {
        if (auto* motorC = dynamic_cast<Motorcycle*>(vec.get()))
        {
            returnString += motorC->getDescription();

        }
    }

    return returnString;
}

std::string Dealership::getAllDescriptions()
{
    std::string returnString;

    for (const auto& vec : vehicles)
    { 
            returnString += vec->getDescription();
     
    }

    return returnString;
    
}

void Dealership::removeAllVehiclesOfManufacturerAndYear(std::string manufacturer, int manYear)
{

    for (size_t i = 0; i < vehicles.size(); i++)
    {
        if (vehicles[i]->getManufacturer() == manufacturer && vehicles[i]->getManufacturingYear() == manYear)
        {
            vehicles.erase(vehicles.begin() + i);
        }
    }

}

int Dealership::getNumberOfCarsWithAirConditioning()
{
    int counter = 0;
    for (auto& vec : vehicles)
    {
        if (auto* car = dynamic_cast<Car*>(vec.get()))
        {
            counter += car->getHasAirConditioning() ? 1 : 0;
        }
    }

    return counter;
}

int Dealership::getNumberOfMotorcyclesWithCubicCentimetersLargerThan()
{
    int counter = 0;

    for (auto& vec : vehicles)
    {
        if (auto* mc = dynamic_cast<Motorcycle*>(vec.get()))
        {
            counter += mc->getCubicCentimeters();
        }
    }

    return counter;
}

Vehicle* Dealership::getVehicleAt(int index)
{
    if (index < 0 || index >= static_cast<int>(vehicles.size()))
    {
        return nullptr;
    }
    else
    {
        return vehicles[index].get();
    }
    
}

int Dealership::getNrOfVehicles()
{
    return static_cast<int>(vehicles.size());
}


