#include "Car.h"
#include "Motorcycle.h"

#include <iostream>

bool testingCarInitial()
{
	std::cout << std::endl << "Starting testingCarInitial()" << std::endl;

	Car aCar;

	if (aCar.getManufacturer() != "")
	{
		std::cout << "NOT CORRECT 1: manufacturer, expected \"\" but got " << aCar.getManufacturer() << std::endl;
		return false;
	}
	if (aCar.getModel() != "")
	{
		std::cout << "NOT CORRECT 2: model, expected \"\" but got " << aCar.getModel() << std::endl;
		return false;
	}
	if (aCar.getRegistrationNumber() != "")
	{
		std::cout << "NOT CORRECT 3: registrationNumber, expected \"\" but got " << aCar.getRegistrationNumber() << std::endl;
		return false;
	}
	if (aCar.getManufacturingYear() != 0)
	{
		std::cout << "NOT CORRECT 4: manufacturingYear, expected 0 but got " << aCar.getManufacturingYear() << std::endl;
		return false;
	}
	if (aCar.getNumDoors() != 0)
	{
		std::cout << "NOT CORRECT 5: numDoors, expected 0 but got " << aCar.getNumDoors() << std::endl;
		return false;
	}
	if (aCar.getHasAirConditioning() != false)
	{
		std::cout << "NOT CORRECT 6: numDoors, expected false but got " << aCar.getHasAirConditioning() << std::endl;
		return false;
	}

	std::cout << "OK: testingCarInitial()" << std::endl;
	return true;
}

bool testingCarValues()
{
	std::cout << std::endl << "Starting testingCarValues()" << std::endl;
	Car aCar;
	aCar.setManufacturer("Kia");
	aCar.setModel("Niro");
	aCar.setRegistrationNumber("AAA111");
	aCar.setManufacturingYear(2021);
	aCar.setNumDoors(4);
	aCar.setHasAirConditioning(true);
	if (aCar.getManufacturer() != "Kia")
	{
		std::cout << "NOT CORRECT 1: using setManufacturer(\"Kia\") and not getting \"Kia\" from getManufacturer()" << std::endl;
		return false;
	}
	if (aCar.getModel() != "Niro")
	{
		std::cout << "NOT CORRECT 2: using setModel(\"Niro\") and not getting \"Niro\" from getModel()" << std::endl;
		return false;
	}
	if (aCar.getRegistrationNumber() != "AAA111")
	{
		std::cout << "NOT CORRECT 3: using setRegistrationNumber(\"AAA111\") and not getting \"AAA111\" from getRegistrationNumber()" << std::endl;
		return false;
	}
	if (aCar.getManufacturingYear() != 2021)
	{
		std::cout << "NOT CORRECT 4: using setmanucturingYear(2021) and not getting 2021 from getManufacturingYear()" << std::endl;
		return false;
	}
	if (aCar.getNumDoors() != 4)
	{
		std::cout << "NOT CORRECT 5: using setNumDoors(4) and not getting 4 from getNumDoors()" << std::endl;
		return false;
	}
	if (aCar.getHasAirConditioning() != true)
	{
		std::cout << "NOT CORRECT 6: using setHasAirConditioning(true) and not getting true from getHasAirConditioning()" << std::endl;
		return false;
	}

	Car bCar("Kia", "Ceed", "ABC123", 2020, 4, false);
	if (bCar.getManufacturer() != "Kia")
	{
		std::cout << "NOT CORRECT 7: using overloaded constructor and not getting \"Kia\" from getManufacturer()" << std::endl;
		return false;
	}
	if (bCar.getModel() != "Ceed")
	{
		std::cout << "NOT CORRECT 8: using overloaded constructor and not getting \"Ceed\" from getModel()" << std::endl;
		return false;
	}
	if (bCar.getRegistrationNumber() != "ABC123")
	{
		std::cout << "NOT CORRECT 9: using overloaded constructor and not getting \"ABC123\" from getRegistrationNumber()" << std::endl;
		return false;
	}
	if (bCar.getManufacturingYear() != 2020)
	{
		std::cout << "NOT CORRECT 10: using overloaded constructor and not getting 2020 from getManufacturingYear()" << std::endl;
		return false;
	}
	if (bCar.getNumDoors() != 4)
	{
		std::cout << "NOT CORRECT 11: using overloaded constructor and not getting 4 from getNumDoors()" << std::endl;
		return false;
	}
	if (bCar.getHasAirConditioning() != false)
	{
		std::cout << "NOT CORRECT 12: using overloaded constructor and not getting false from getHasAirConditioning()" << std::endl;
		return false;
	}

	std::cout << "OK: testingCarValues()" << std::endl;
	return true;
}

bool testingMotorcycleInitial()
{
	std::cout << std::endl << "Starting testingMotorcycleInitial()" << std::endl;

	Motorcycle aMc;

	if (aMc.getManufacturer() != "")
	{
		std::cout << "NOT CORRECT 1: manufacturer, expected \"\" but got " << aMc.getManufacturer() << std::endl;
		return false;
	}
	if (aMc.getModel() != "")
	{
		std::cout << "NOT CORRECT 2: model, expected \"\" but got " << aMc.getModel() << std::endl;
		return false;
	}
	if (aMc.getRegistrationNumber() != "")
	{
		std::cout << "NOT CORRECT 3: registrationNumber, expected \"\" but got " << aMc.getRegistrationNumber() << std::endl;
		return false;
	}
	if (aMc.getManufacturingYear() != 0)
	{
		std::cout << "NOT CORRECT 4: manufacturingYear, expected 0 but got " << aMc.getManufacturingYear() << std::endl;
		return false;
	}
	if (aMc.getNumWheels() != 0)
	{
		std::cout << "NOT CORRECT 5: numWheels, expected 0 but got " << aMc.getNumWheels() << std::endl;
		return false;
	}
	if (aMc.getCubicCentimeters() != 0)
	{
		std::cout << "NOT CORRECT 6: cubicCentimeters, expected false but got " << aMc.getCubicCentimeters() << std::endl;
		return false;
	}

	std::cout << "OK: testingMotorcycleInitial()" << std::endl;
	return true;
}

bool testingMotorcycleValues()
{
	std::cout << std::endl << "Starting testingMotorcycleValues()" << std::endl;
	Motorcycle aMotorcycle;
	aMotorcycle.setManufacturer("Honda");
	aMotorcycle.setModel("CB750");
	aMotorcycle.setRegistrationNumber("BBB222");
	aMotorcycle.setManufacturingYear(2015);
	aMotorcycle.setNumWheels(2);
	aMotorcycle.setCubicCentimeters(111);
	if (aMotorcycle.getManufacturer() != "Honda")
	{
		std::cout << "NOT CORRECT 1: using setManufacturer(\"Honda\") and not getting \"Honda\" from getManufacturer()" << std::endl;
		return false;
	}
	if (aMotorcycle.getModel() != "CB750")
	{
		std::cout << "NOT CORRECT 2: using setModel(\"CB750\") and not getting \"CB750\" from getModel()" << std::endl;
		return false;
	}
	if (aMotorcycle.getRegistrationNumber() != "BBB222")
	{
		std::cout << "NOT CORRECT 3: using setRegistrationNumber(\"BBB222\") and not getting \"BBB222\" from getRegistrationNumber()" << std::endl;
		return false;
	}
	if (aMotorcycle.getManufacturingYear() != 2015)
	{
		std::cout << "NOT CORRECT 4: using setmanucturingYear(2015) and not getting 2015 from getManufacturingYear()" << std::endl;
		return false;
	}
	if (aMotorcycle.getNumWheels() != 2)
	{
		std::cout << "NOT CORRECT 5: using setNumWheels(2) and not getting 2 from getNumWheels()" << std::endl;
		return false;
	}
	if (aMotorcycle.getCubicCentimeters() != 111)
	{
		std::cout << "NOT CORRECT 6: using setCubicCentimeters(111) and not getting 111 from getCubicCentimeters()" << std::endl;
		return false;
	}

	Motorcycle bMotorcycle("Honda", "Gold Wing", "DEF345", 2019, 3, 123);
	if (bMotorcycle.getManufacturer() != "Honda")
	{
		std::cout << "NOT CORRECT 7: using overloaded constructor and not getting \"Honda\" from getManufacturer()" << std::endl;
		return false;
	}
	if (bMotorcycle.getModel() != "Gold Wing")
	{
		std::cout << "NOT CORRECT 8: using overloaded constructor and not getting \"Gold Wing\" from getModel()" << std::endl;
		return false;
	}
	if (bMotorcycle.getRegistrationNumber() != "DEF345")
	{
		std::cout << "NOT CORRECT 9: using overloaded constructor and not getting \"DEF345\" from getRegistrationNumber()" << std::endl;
		return false;
	}
	if (bMotorcycle.getManufacturingYear() != 2019)
	{
		std::cout << "NOT CORRECT 10: using overloaded constructor and not getting 2019 from getManufacturingYear()" << std::endl;
		return false;
	}
	if (bMotorcycle.getNumWheels() != 3)
	{
		std::cout << "NOT CORRECT 11: using overloaded constructor and not getting 3 from getNumWheels()" << std::endl;
		return false;
	}
	if (bMotorcycle.getCubicCentimeters() != 123)
	{
		std::cout << "NOT CORRECT 12: using overloaded constructor and not getting 123 from getCubicCentimeters()" << std::endl;
		return false;
	}

	std::cout << "OK: testingMotorcycleValues()" << std::endl;
	return true;
}

bool testInheritance()
{
	std::cout << std::endl << "Starting testInheritance()" << std::endl;

	Vehicle* aVehicle = new Car("Kia", "Ceed", "ABC123", 2019, 4, false);
	Vehicle* bVehicle = new Motorcycle("Honda", "Gold Wing", "DEF345", 2019, 3, 111);

	std::string result = aVehicle->getDescription();
	if (result.find("Kia") == std::string::npos)
	{
		std::cout << "NOT CORRECT 1: expected Kia as manufacturer in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("Ceed") == std::string::npos)
	{
		std::cout << "NOT CORRECT 2: expected Ceed as model in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("ABC123") == std::string::npos)
	{
		std::cout << "NOT CORRECT 3: expected ABC123 as registration number in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("2019") == std::string::npos)
	{
		std::cout << "NOT CORRECT 4: expected 2019 as manufacturing year in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("4") == std::string::npos)
	{
		std::cout << "NOT CORRECT 5: expected 4 as number of doors in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("0") == std::string::npos && result.find("false") == std::string::npos)
	{
		std::cout << "NOT CORRECT 6: expected 0 or false as has air conditioning in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (aVehicle->getManufacturer() != "Kia")
	{
		std::cout << "NOT CORRECT 7: manufacturer, expected \"Kia\" but got " << aVehicle->getManufacturer() << std::endl;
		return false;
	}
	if (aVehicle->getModel() != "Ceed")
	{
		std::cout << "NOT CORRECT 8: model, expected \"Ceed\" but got " << aVehicle->getModel() << std::endl;
		return false;
	}
	if (aVehicle->getRegistrationNumber() != "ABC123")
	{
		std::cout << "NOT CORRECT 9: registration number, expected \"ABC123\" but got " << aVehicle->getRegistrationNumber() << std::endl;
		return false;
	}
	if (aVehicle->getManufacturingYear() != 2019)
	{
		std::cout << "NOT CORRECT 10: manufacturing year, expected 2019 but got " << aVehicle->getModel() << std::endl;
		return false;
	}

	result = bVehicle->getDescription();
	if (result.find("Honda") == std::string::npos)
	{
		std::cout << "NOT CORRECT 11: expected Honda as manufacturer in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("Gold Wing") == std::string::npos)
	{
		std::cout << "NOT CORRECT 12: expected Gold Wing as model in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("DEF345") == std::string::npos)
	{
		std::cout << "NOT CORRECT 13: expected DEF345 as registration number in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("2019") == std::string::npos)
	{
		std::cout << "NOT CORRECT 14: expected 2019 as manufacturing year in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("3") == std::string::npos)
	{
		std::cout << "NOT CORRECT 15: expected 3 as number of wheels in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (result.find("111") == std::string::npos)
	{
		std::cout << "NOT CORRECT 16: expected 111 cubic centimeters in description, but got " << std::endl << result << std::endl;
		return false;
	}
	if (bVehicle->getManufacturer() != "Honda")
	{
		std::cout << "NOT CORRECT 17: manufacturer, expected \"Honda\" but got " << bVehicle->getManufacturer() << std::endl;
		return false;
	}
	if (bVehicle->getModel() != "Gold Wing")
	{
		std::cout << "NOT CORRECT 18: model, expected \"Gold Wing\" but got " << bVehicle->getModel() << std::endl;
		return false;
	}
	if (bVehicle->getRegistrationNumber() != "DEF345")
	{
		std::cout << "NOT CORRECT 19: registration number, expected \"DEF345\" but got " << bVehicle->getRegistrationNumber() << std::endl;
		return false;
	}
	if (bVehicle->getManufacturingYear() != 2019)
	{
		std::cout << "NOT CORRECT 20: manufacturing year, expected 2019 but got " << bVehicle->getModel() << std::endl;
		return false;
	}

	std::cout << "OK: testInheritance()" << std::endl;
	delete aVehicle;
	delete bVehicle;
	return true;
}


int main(int argc, char const* argv[])
{
	// _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	if (!testingCarInitial())
	{
		std::cout << "Not OK: testingCarInitial()" << std::endl;
		return 1;
	}
	if (!testingCarValues())
	{
		std::cout << "Not OK: testingCarValues()" << std::endl;
		return 2;
	}
	if (!testingMotorcycleInitial())
	{
		std::cout << "Not OK: testingMotorcycleInitial()" << std::endl;
		return 3;
	}
	if (!testingMotorcycleValues())
	{
		std::cout << "Not OK: testingMotorcycleValues()" << std::endl;
		return 4;
	}
	if (!testInheritance())
	{
		std::cout << "Not OK: testInheritance()" << std::endl;
		return 5;
	}
	return 0;
}