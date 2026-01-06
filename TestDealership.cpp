#include "Dealership.h"
#include <iostream>
#include <string>
#include <vector>

void addVehicles(Dealership& dealership)
{
	dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 4, 111);
	dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 4, 123);
	dealership.addCar("Kia", "Niro", "AAA111", 2020, 5, true);
	dealership.addMotorcycle("Honda", "CB750", "BBB111", 2015, 4, 111);
	dealership.addCar("Kia", "Ceed", "ABC234", 2019, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF678", 2020, 4, 123);
	dealership.addCar("Kia", "Niro", "AAA222", 2020, 5, true);
	dealership.addMotorcycle("Honda", "CB750", "BBB333", 2020, 4, 111);
	dealership.addCar("Kia", "Ceed", "ABC345", 2020, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF135", 2020, 4, 123);
	dealership.addCar("Kia", "Niro", "AAA333", 2020, 5, true);
}

bool testCreateDealership()
{
	std::cout << std::endl << "Starting testCreateDealership()" << std::endl;
	Dealership dealership;

	if (dealership.getNrOfVehicles() != 0)
	{
		std::cout << "NOT CORRECT 1: expected 0 nr of vehicles, but got " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}
	std::string expectedName = "Dealership1";
	dealership.setName(expectedName);
	if (dealership.getName() != expectedName)
	{
		std::cout << "NOT CORRECT 2: expected " << expectedName << " as name, but got " << dealership.getName() << std::endl;
		return false;
	}

	expectedName = "Dealership2";
	Dealership dealership2(expectedName);
	if (dealership2.getName() != expectedName)
	{
		std::cout << "NOT CORRECT 3: expected " << expectedName << " as name, but got " << dealership2.getName() << std::endl;
		return false;
	}
	if (dealership2.getNrOfVehicles() != 0)
	{
		std::cout << "NOT CORRECT 4: expected 0 nr of vehicles, but got " << dealership2.getNrOfVehicles() << std::endl;
		return false;
	}

	std::cout << "OK: testCreateDealership()" << std::endl;
	return true;
}

bool testAddCars()
{
	std::cout << std::endl << "Starting testAddCars()" << std::endl;
	Dealership dealership;

	if (!dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false))
	{
		std::cout << "NOT CORRECT 1: expected true from return of addCar()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 1)
	{
		std::cout << "NOT CORRECT 2: expected getNrOfVehicles() to return 1" << std::endl;
		return false;
	}
	if (!dealership.addCar("Kia", "Niro", "AAA111", 2020, 4, true))
	{
		std::cout << "NOT CORRECT 3: expected true from return of addCar()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 4: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}

	if (dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false))
	{
		std::cout << "NOT CORRECT 5: expected false from return of addCar()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 6: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}
	if (dealership.addCar("Kia", "Niro", "AAA111", 2020, 4, true))
	{
		std::cout << "NOT CORRECT 7: expected false from return of addCar()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 8: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}

	if (dealership.addCar("Volvo", "XC70", "ABC123", 2020, 1, false))
	{
		std::cout << "NOT CORRECT 9: expected false from return of addCar()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 10: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}


	std::cout << "OK: testAddCars()" << std::endl;
	return true;
}

bool testAddMotorcycles()
{
	std::cout << std::endl << "Starting testAddMotorcycles()" << std::endl;
	Dealership dealership;

	if (!dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111))
	{
		std::cout << "NOT CORRECT 1: expected true from return of addMotorcycle()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 1)
	{
		std::cout << "NOT CORRECT 2: expected getNrOfVehicles() to return 1" << std::endl;
		return false;
	}
	if (!dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 2, 123))
	{
		std::cout << "NOT CORRECT 3: expected true from return of addMotorcycle()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 4: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}

	if (dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111))
	{
		std::cout << "NOT CORRECT 5: expected false from return of addMotorcycle()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 6: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}
	if (dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 2, 123))
	{
		std::cout << "NOT CORRECT 7: expected false from return of addMotorcycle()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 8: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}

	if (dealership.addMotorcycle("Kawasaki", "Ninja 300", "BBB222", 2020, 1, 234))
	{
		std::cout << "NOT CORRECT 9: expected false from return of addMotorcycle()" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 2)
	{
		std::cout << "NOT CORRECT 10: expected getNrOfVehicles() to return 2" << std::endl;
		return false;
	}

	std::cout << "OK: testAddMotorcycles()" << std::endl;
	return true;
}

bool testMixedVehicles()
{
	std::cout << std::endl << "Starting testMixedVehicles()" << std::endl;

	Dealership dealership;
	dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
	dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 2, 123);
	dealership.addCar("Kia", "Niro", "AAA111", 2020, 4, true);

	std::string registrationNumbers[4] = { "BBB222", "ABC123", "DEF345", "AAA111" };
	for (int i = 0; i < 4; ++i)
	{
		if (dealership.addCar("manufacturer", "model", registrationNumbers[i], 0, 0, false))
		{
			std::cout << "NOT CORRECT 1: Should not be able to add car with already existing registration number" << std::endl;
			return false;
		}
		if (dealership.addMotorcycle("manufacturer", "model", registrationNumbers[i], 0, 0, 0))
		{
			std::cout << "NOT CORRECT 2: Should not be able to add motorcycle with already existing registration number" << std::endl;
			return false;
		}
		if (dealership.getNrOfVehicles() != 4)
		{
			std::cout << "NOT CORRECT 3: number of vehicles should not change when not adding vehicles." << std::endl;
			return false;
		}
	}
	std::cout << "OK: testMixedVehicles()" << std::endl;
	return true;
}

bool testAddUntilExpansion()
{
	std::cout << std::endl << "Starting testAddUntilExpansion()" << std::endl;
	Dealership dealership;

	for (int i = 0; i < 10; ++i)
	{
		if (!dealership.addCar("Kia", "Ceed", "ABC11" + std::to_string(i), 2019, 4, false))
		{
			std::cout << "NOT CORRECT 1: Should be able to add car with " << "ABC11" << i << " as registration number" << std::endl;
			return false;
		}
		if (!dealership.addMotorcycle("Honda", "CB750", "ABC12" + std::to_string(i), 2015, 2, 111))
		{
			std::cout << "NOT CORRECT 2: Should be able to add motorcycle with " << "ABC12" << i << " as registration number" << std::endl;
			return false;
		}
	}
	std::cout << "OK: testAddUntilExpansion()" << std::endl;
	return true;
}

bool testRemoveVehicle()
{
	std::cout << std::endl << "Starting testRemoveVehicle()" << std::endl;
	Dealership dealership;
	dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
	dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 2, 123);
	dealership.addCar("Kia", "Niro", "AAA111", 2020, 4, true);

	Vehicle* toBeMoved = dealership.getVehicleAt(3);

	if (!dealership.removeVehicle("ABC123"))
	{
		std::cout << "NOT CORRECT 1: expected removeVehicle() to return true but returned false" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 3)
	{
		std::cout << "NOT CORRECT 2: expected number of vehicles to be 3 after removing car, but is " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}
	if (dealership.getVehicleAt(1) == nullptr)
	{
		std::cout << "NOT CORRECT 3: expected pointer of removed vehicle to be replaced but was not" << std::endl;
		return false;
	}
	if (toBeMoved != dealership.getVehicleAt(1))
	{
		std::cout << "NOT CORRECT 4: expected you to move last vehicle to fill slot of removed vehicle, but did not" << std::endl;
		return false;
	}

	dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
	toBeMoved = dealership.getVehicleAt(3);
	if (!dealership.removeVehicle("BBB222"))
	{
		std::cout << "NOT CORRECT 5: expected removeVehicle() to return true but returned false" << std::endl;
		return false;
	}
	if (dealership.getNrOfVehicles() != 3)
	{
		std::cout << "NOT CORRECT 6: expected number of vehicles to be 3 after removing car, but is " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}
	if (dealership.getVehicleAt(0) == nullptr)
	{
		std::cout << "NOT CORRECT 7: expected pointer of removed vehicle to be replaced but was not" << std::endl;
		return false;
	}
	if (toBeMoved != dealership.getVehicleAt(0))
	{
		std::cout << "NOT CORRECT 8: expected you to move last vehicle to fill slot of removed vehicle, but did not" << std::endl;
		return false;
	}

	if (dealership.removeVehicle("QQQ999"))
	{
		std::cout << "NOT CORRECT 9: expected return to be false when trying to remove non-existing registration number" << std::endl;
		return false;
	}


	std::cout << "OK: testRemoveVehicle()" << std::endl;
	return true;
}

bool testGetDescriptionFunctions()
{
	std::cout << std::endl << "Starting testGetDescriptionFunctions()" << std::endl;

	Dealership dealership;
	dealership.addMotorcycle("Honda", "CB750", "BBB222", 2015, 4, 111);
	dealership.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
	dealership.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 4, 123);
	dealership.addCar("Kia", "Niro", "AAA111", 2020, 5, true);

	std::vector<std::string> trueCarDescriptions;
	trueCarDescriptions.push_back(dealership.getVehicleAt(1)->getDescription());
	trueCarDescriptions.push_back(dealership.getVehicleAt(3)->getDescription());
	std::vector<std::string> trueMcDescriptions;
	trueMcDescriptions.push_back(dealership.getVehicleAt(0)->getDescription());
	trueMcDescriptions.push_back(dealership.getVehicleAt(2)->getDescription());

	std::vector<std::string> trueDescriptions = trueCarDescriptions;
	trueDescriptions.insert(trueDescriptions.end(), trueMcDescriptions.begin(), trueMcDescriptions.end());


	std::string descriptions = dealership.getAllCarDescriptions();
	for (auto trueCarDescription : trueCarDescriptions)
	{
		if (descriptions.find(trueCarDescription) == std::string::npos)
		{
			std::cout << "NOT CORRECT 1: getAllCarDescriptions() did not include all car descriptions" << std::endl;
			std::cout << "Got following descriptions" << std::endl << descriptions << std::endl;
			std::cout << "Wanted to find following description" << std::endl << trueCarDescription << std::endl;
			return false;
		}
	}
	for (auto trueMcDescription : trueMcDescriptions)
	{
		if (descriptions.find(trueMcDescription) != std::string::npos)
		{
			std::cout << "NOT CORRECT 1: getAllCarDescriptions() included motorcycle descriptions" << std::endl;
			std::cout << "Got following descriptions" << std::endl << descriptions << std::endl;
			std::cout << "Should not find following description" << std::endl << trueMcDescription << std::endl;
			return false;
		}
	}

	descriptions = dealership.getAllMotorcycleDescriptions();
	for (auto trueMcDescription : trueMcDescriptions)
	{
		if (descriptions.find(trueMcDescription) == std::string::npos)
		{
			std::cout << "NOT CORRECT 1: getAllMotorcycleDescriptions() did not include all motorcycle descriptions" << std::endl;
			std::cout << "Got following descriptions" << std::endl << descriptions << std::endl;
			std::cout << "Wanted to find following description" << std::endl << trueMcDescription << std::endl;
			return false;
		}
	}
	for (auto trueCarDescription : trueCarDescriptions)
	{
		if (descriptions.find(trueCarDescription) != std::string::npos)
		{
			std::cout << "NOT CORRECT 1: getAllMotorcycleDescriptions() included car descriptions" << std::endl;
			std::cout << "Got following descriptions" << std::endl << descriptions << std::endl;
			std::cout << "Should not find following description" << std::endl << trueCarDescription << std::endl;
			return false;
		}
	}

	descriptions = dealership.getAllDescriptions();
	for (auto trueDescription : trueDescriptions)
	{
		if (descriptions.find(trueDescription) == std::string::npos)
		{
			std::cout << "NOT CORRECT 1: getAllDescriptions() did not include all vehicle descriptions" << std::endl;
			std::cout << "Got following descriptions" << std::endl << descriptions << std::endl;
			std::cout << "Wanted to find following description" << std::endl << trueDescription << std::endl;
			return false;
		}
	}

	std::cout << "OK: testGetDescriptionFunctions()" << std::endl;
	return true;
}

bool testCopyConstructor()
{
	std::cout << std::endl << "Starting testCopyConstructor()" << std::endl;

	{
		Dealership dealership1("DS1");
		Dealership dealership2 = dealership1;

		if (dealership2.getName() != dealership1.getName())
		{
			std::cout << "NOT CORRECT 1: expected " << dealership1.getName() << ", but got " << dealership2.getName() << std::endl;
			return false;
		}
		if (dealership2.getNrOfVehicles() != 0)
		{
			std::cout << "NOT CORRECT 2: expected 0 nr of vehicles, but go " << dealership2.getNrOfVehicles() << std::endl;
		}
	}
	{
		Dealership dealership1("DS1");
		dealership1.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
		dealership1.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
		Dealership dealership2 = dealership1;
		std::string values[3][6] = { {"Honda", "CB750", "BBB222", "2015", "2", "111"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "0"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "false"} };

		if (dealership1.getVehicleAt(0) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(0) == dealership2.getVehicleAt(1) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(1))
		{
			std::cout << "NOT CORRECT 3: expected different addresses but got the same address " << std::endl;
			return false;
		}
		Vehicle* v1 = dealership1.getVehicleAt(0);
		Vehicle* v2 = dealership2.getVehicleAt(0);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 4: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}
		v1 = dealership1.getVehicleAt(1);
		v2 = dealership2.getVehicleAt(1);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 5: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}

	}

	std::cout << "OK: testCopyConstructor()" << std::endl;
	return true;
}

bool testAssignmentOperator()
{
	std::cout << std::endl << "Starting testAssignmentOperator()" << std::endl;

	{	// Empty assigned to empty
		Dealership dealership1("DS1");
		Dealership dealership2("DS2");
		dealership2 = dealership1;

		if (dealership2.getName() != dealership1.getName())
		{
			std::cout << "NOT CORRECT 1: expected " << dealership1.getName() << ", but got " << dealership2.getName() << std::endl;
			return false;
		}
		if (dealership2.getNrOfVehicles() != 0)
		{
			std::cout << "NOT CORRECT 2: expected 0 nr of vehicles, but go " << dealership2.getNrOfVehicles() << std::endl;
		}
	}
	{	// non-empty assigned to empty
		Dealership dealership1("DS1");
		dealership1.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
		dealership1.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
		Dealership dealership2;
		dealership2 = dealership1;
		std::string values[3][6] = { {"Honda", "CB750", "BBB222", "2015", "2", "111"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "0"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "false"} };


		if (dealership1.getVehicleAt(0) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(0) == dealership2.getVehicleAt(1) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(1))
		{
			std::cout << "NOT CORRECT 3: expected different addresses but got the same address " << std::endl;
			return false;
		}
		Vehicle* v1 = dealership1.getVehicleAt(0);
		Vehicle* v2 = dealership2.getVehicleAt(0);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 4: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}
		v1 = dealership1.getVehicleAt(1);
		v2 = dealership2.getVehicleAt(1);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 5: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}
	}
	{	// Empty assigned to non-empty
		Dealership dealership1("DS1");
		dealership1.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
		dealership1.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
		Dealership dealership2;
		dealership1 = dealership2;
		std::string values[3][6] = { {"Honda", "CB750", "BBB222", "2015", "2", "111"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "0"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "false"} };

		if (dealership2.getName() != dealership1.getName())
		{
			std::cout << "NOT CORRECT 6: expected " << dealership1.getName() << ", but got " << dealership2.getName() << std::endl;
			return false;
		}
		if (dealership1.getNrOfVehicles() != 0)
		{
			std::cout << "NOT CORRECT 7: expected 0 nr of vehicles, but go " << dealership1.getNrOfVehicles() << std::endl;
		}
	}
	{	// Non-empty assigned to non-empty
		Dealership dealership1("DS1");
		dealership1.addMotorcycle("Honda", "CB750", "BBB222", 2015, 2, 111);
		dealership1.addCar("Kia", "Ceed", "ABC123", 2019, 4, false);
		Dealership dealership2;
		dealership2.addMotorcycle("Honda", "Gold Wing", "DEF345", 2020, 2, 123);
		dealership2.addCar("Kia", "Niro", "AAA111", 2020, 4, true);
		dealership2 = dealership1;
		std::string values[3][6] = { {"Honda", "CB750", "BBB222", "2015", "2", "111"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "0"},
									{"Kia", "Ceed", "ABC123", "2019", "4", "false"} };


		if (dealership1.getVehicleAt(0) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(0) == dealership2.getVehicleAt(1) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(0) ||
			dealership1.getVehicleAt(1) == dealership2.getVehicleAt(1))
		{
			std::cout << "NOT CORRECT 8: expected different addresses but got the same address " << std::endl;
			return false;
		}
		Vehicle* v1 = dealership1.getVehicleAt(0);
		Vehicle* v2 = dealership2.getVehicleAt(0);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 9: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}
		v1 = dealership1.getVehicleAt(1);
		v2 = dealership2.getVehicleAt(1);
		if (v1->getDescription() != v2->getDescription())
		{
			std::cout << "NOT CORRECT 10: copied vehicle does not match original vehicle." << std::endl;
			std::cout << "Here is the description of copied: " << v2->getDescription() << std::endl;
			std::cout << "Description of original object is: " << v1->getDescription() << std::endl;
			return false;
		}
	}

	std::cout << "OK: testAssignmentOperator()" << std::endl;
	return true;
}

bool testRemoveAllVehicles()
{
	std::cout << std::endl << "Starting testRemoveAllVehicles()" << std::endl;

	Dealership dealership;
	addVehicles(dealership);

	int indicesToRemove[4] = { 3, 7, 9, 11 };
	std::vector<std::string> descriptionsOfRemovedVehicles;
	for (int i = 0; i < 4; ++i)
		descriptionsOfRemovedVehicles.push_back(dealership.getVehicleAt(indicesToRemove[i])->getDescription());
	std::vector<std::string> descriptionsOfRemainingVehicles;
	for (int i = 0; i < 12; ++i)
		descriptionsOfRemainingVehicles.push_back(dealership.getVehicleAt(i)->getDescription());
	for (auto toRemove : descriptionsOfRemovedVehicles)
	{
		auto it = std::find(descriptionsOfRemainingVehicles.begin(), descriptionsOfRemainingVehicles.end(), toRemove);
		if (it != descriptionsOfRemainingVehicles.end())
			descriptionsOfRemainingVehicles.erase(it);
	}

	if (dealership.getNrOfVehicles() != 12)
	{
		std::cout << "NOT CORRECT 1: not all vehicles were added accordingly." << std::endl;
		return false;
	}

	dealership.removeAllVehiclesOfManufacturerAndYear("Kia", 2020);
	if (dealership.getNrOfVehicles() != 8)
	{
		std::cout << "NOT CORRECT 2: getNrOfVehicles() should return 8 but returned " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}

	std::string allDescriptions = dealership.getAllDescriptions();
	for (int i = 0; i < 4; ++i)
	{
		if (allDescriptions.find(descriptionsOfRemovedVehicles[i]) != std::string::npos)
		{
			std::cout << "NOT CORRECT 3: not all vehicles manucatured by Kia in 2020 was removed." << std::endl;
			std::cout << "This vehicle still remains" << std::endl;
			std::cout << descriptionsOfRemovedVehicles[i] << std::endl;
			return false;
		}
	}
	for (auto remaining : descriptionsOfRemainingVehicles)
	{
		if (allDescriptions.find(remaining) == std::string::npos)
		{
			std::cout << "NOT CORRECT 4: you removed a vehicle that should not be removed, namely" << std::endl;
			std::cout << remaining << std::endl;
			return false;

		}
	}

	dealership = Dealership();
	addVehicles(dealership);

	indicesToRemove[0] = 0;
	indicesToRemove[1] = 4;
	descriptionsOfRemovedVehicles.clear();
	for (int i = 0; i < 2; ++i)
		descriptionsOfRemovedVehicles.push_back(dealership.getVehicleAt(indicesToRemove[i])->getDescription());
	descriptionsOfRemainingVehicles.clear();
	for (int i = 0; i < 12; ++i)
		descriptionsOfRemainingVehicles.push_back(dealership.getVehicleAt(i)->getDescription());
	for (auto toRemove : descriptionsOfRemovedVehicles)
	{
		auto it = std::find(descriptionsOfRemainingVehicles.begin(), descriptionsOfRemainingVehicles.end(), toRemove);
		if (it != descriptionsOfRemainingVehicles.end())
			descriptionsOfRemainingVehicles.erase(it);
	}

	if (dealership.getNrOfVehicles() != 12)
	{
		std::cout << "NOT CORRECT 5: not all vehicles were added accordingly." << std::endl;
		return false;
	}

	dealership.removeAllVehiclesOfManufacturerAndYear("Honda", 2015);
	if (dealership.getNrOfVehicles() != 10)
	{
		std::cout << "NOT CORRECT 6: getNrOfVehicles() should return 10 but returned " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}

	allDescriptions = dealership.getAllDescriptions();
	for (int i = 0; i < 2; ++i)
	{
		if (allDescriptions.find(descriptionsOfRemovedVehicles[i]) != std::string::npos)
		{
			std::cout << "NOT CORRECT 7: not all vehicles manucatured by Honda in 2015 was removed." << std::endl;
			std::cout << "This vehicle still remains" << std::endl;
			std::cout << descriptionsOfRemovedVehicles[i] << std::endl;
			return false;
		}
	}
	for (auto remaining : descriptionsOfRemainingVehicles)
	{
		if (allDescriptions.find(remaining) == std::string::npos)
		{
			std::cout << "NOT CORRECT 8: you removed a vehicle that should not be removed, namely" << std::endl;
			std::cout << remaining << std::endl;
			return false;

		}
	}

	dealership = Dealership();
	addVehicles(dealership);

	descriptionsOfRemainingVehicles.clear();
	for (int i = 0; i < 12; ++i)
		descriptionsOfRemainingVehicles.push_back(dealership.getVehicleAt(i)->getDescription());

	dealership.removeAllVehiclesOfManufacturerAndYear("Volvo", 2015);
	allDescriptions = dealership.getAllDescriptions();

	if (dealership.getNrOfVehicles() != 12)
	{
		std::cout << "NOT CORRECT 9: getNrOfVehicles() should return 12 but returned " << dealership.getNrOfVehicles() << std::endl;
		return false;
	}
	for (auto remaining : descriptionsOfRemainingVehicles)
	{
		if (allDescriptions.find(remaining) == std::string::npos)
		{
			std::cout << "NOT CORRECT 10: you removed a vehicle that should not be removed, namely" << std::endl;
			std::cout << remaining << std::endl;
			return false;

		}
	}

	std::cout << "OK: testRemoveAllVehicles()" << std::endl;
	return true;
}

int main(int argc, char const* argv[])
{
	// _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
	if (testCreateDealership() == false)
	{
		std::cout << "NOT OK: testCreateDealership()" << std::endl;
		return 1;
	}
	if (testAddCars() == false)
	{
		std::cout << "NOT OK: testAddCars()" << std::endl;
		return 2;
	}
	if (testAddMotorcycles() == false)
	{
		std::cout << "NOT OK: testAddMotorcycles()" << std::endl;
		return 3;
	}
	if (testMixedVehicles() == false)
	{
		std::cout << "NOT OK: testMixedVehicles()" << std::endl;
		return 4;
	}
	if (testAddUntilExpansion() == false)
	{
		std::cout << "NOT OK: testAddUntilExpansion()" << std::endl;
		return 5;
	}
	if (testRemoveVehicle() == false)
	{
		std::cout << "NOT OK: testRemoveVehicle()" << std::endl;
		return 6;
	}
	if (testGetDescriptionFunctions() == false)
	{
		std::cout << "NOT OK: testGetDescriptionFunctions()" << std::endl;
		return 7;
	}
	if (testCopyConstructor() == false)
	{
		std::cout << "NOT OK: testCopyConstructor()" << std::endl;
		return 8;
	}
	if (testAssignmentOperator() == false)
	{
		std::cout << "NOT OK: testAssignmentOperator()" << std::endl;
		return 9;
	}
	if (testRemoveAllVehicles() == false)
	{
		std::cout << "NOT OK: testRemoveAllVehicles()" << std::endl;
		return 10;
	}

	return 0;
}