#pragma once
#include "Vehicle.h"


class Motorcycle : public Vehicle
{

private:
	int numWheels = 0;
	int cubicCm = 0;


public:
	Motorcycle(){ }
	Motorcycle(std::string manu, std::string model, std::string reg, int manuYear, int numWheels, int cubicCm)
		:Vehicle(manu,model,reg,manuYear), numWheels(numWheels), cubicCm(cubicCm)
	{}

	// Inherited via Vehicle
	std::string getDescription() override;
	std::unique_ptr<Vehicle> Clone() override;
	int getCubicCentimeters() { return cubicCm; }
	int getNumWheels() { return numWheels; }
	void setNumWheels(int wheels) { numWheels = wheels; }
	void setCubicCentimeters(int cbCm) { cubicCm = cbCm; }

};

