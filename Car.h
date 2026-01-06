#pragma once
#include "Vehicle.h"

class Car : public Vehicle
{
private:
	int numDoors = 0;
	bool hasAirCond = false;

public:
	Car(){ }
	Car(std::string manu, std::string model, std::string reg, int manuYear, int doors, bool hasCon)
		:Vehicle(manu, model, reg, manuYear), numDoors(doors), hasAirCond(hasCon)
	{}
	// Inherited via Vehicle
	std::string getDescription() override;
	std::unique_ptr<Vehicle> Clone() override;



	void setNumDoors(int doors) { this->numDoors = doors; }
	void setHasAirConditioning(bool hasAirCon) { hasAirCond = hasAirCon; }
	int getNumDoors() { return numDoors; }
	bool getHasAirConditioning() { return hasAirCond; }
};

