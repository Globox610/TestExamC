#pragma once
#include <string>
#include "Vehicle.h"
#include <vector>
#include "Car.h"
#include "Motorcycle.h"
class Dealership
{
public:
	Dealership() = default;
	Dealership(std::string newName) : name(newName){ }
	Dealership(const Dealership& other);
	Dealership& operator=(const Dealership& other);
	bool addCar(std::string manu, std::string model, std::string reg, int manuYear, int doors, bool hasCon);
	bool addMotorcycle(std::string manu, std::string model, std::string reg, int manuYear, int numWheels, int cubicCm);
	bool removeVehicle(std::string regPlate);
	std::string getAllCarDescriptions();
	std::string getAllMotorcycleDescriptions();
	std::string getAllDescriptions();
	void removeAllVehiclesOfManufacturerAndYear(std::string manufacturer, int manYear);
	int getNumberOfCarsWithAirConditioning();
	int getNumberOfMotorcyclesWithCubicCentimetersLargerThan();

	Vehicle* getVehicleAt(int index);
	int getNrOfVehicles();

	std::string getName() { return name; }
	void setName(std::string name) { this->name = name; }
private:
	std::string name;
	std::vector<std::unique_ptr<Vehicle>> vehicles;


};

