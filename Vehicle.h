#pragma once
#include <string>
#include <memory>

class Vehicle
{

private:
	std::string manufacturer = "";
	std::string model = "";
	std::string registrationNumber = "";
	int manufacturingYear = 0;




public:
	Vehicle() = default;
	Vehicle(std::string manu, std::string model, std::string reg, int manuYear)
		:manufacturer(manu), model(model), registrationNumber(reg), manufacturingYear(manuYear)
	{ }
	virtual ~Vehicle() = default;
	virtual std::string getDescription()
	{
		return " Manufacturer " + manufacturer + " model " + model + " registration number " + registrationNumber + " " + std::to_string(manufacturingYear);
	}
	virtual std::unique_ptr<Vehicle> Clone() = 0;

	std::string getRegistrationNumber() { return registrationNumber; }
	std::string getManufacturer() { return manufacturer; }
	std::string getModel() { return model; }
	int getManufacturingYear() { return manufacturingYear; }
	void setManufacturer(std::string name) { this->manufacturer = name; }
	void setModel(std::string model) { this->model = model; }
	void setRegistrationNumber(std::string reg) { this->registrationNumber = reg; }
	void setManufacturingYear(int year) { this->manufacturingYear = year; }
};

