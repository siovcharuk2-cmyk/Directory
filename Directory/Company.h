#pragma once
#include <string>
#include <iostream>

class Company
{
private:
	std::string name;
	std::string owner;
	std::string phoneNumber;
	std::string address;
	std::string businessType;

public:
	Company(std::string_view name, std::string_view owner, std::string_view phoneNumber, std::string_view address, std::string_view businessType)
		: name{name},
		owner{ owner },
		phoneNumber{ phoneNumber },
		address{ address },
		businessType{ businessType }
	{ }

	std::string getName() const { return name; }
	std::string getOwner() const { return owner; }
	std::string getPhoneNumber() const { return phoneNumber; }
	std::string getAddress() const { return address; }
	std::string getBusinessType() const { return businessType; }

	void setName(std::string_view newName) { name = newName; }
	void setOwner(std::string_view newOwner) { owner = newOwner; }
	void setPhoneNumber(std::string_view newPhoneNumber) { phoneNumber = newPhoneNumber; }
	void setAddress(std::string_view newAddress) { address = newAddress; }
	void setBusinessType(std::string_view newBusinessType) { businessType = newBusinessType; }

	void showInfo() const
	{
		std::cout << "Company Name: " << name << std::endl;
		std::cout << "Owner: " << owner << std::endl;
		std::cout << "Phone Number: " << phoneNumber << std::endl;
		std::cout << "Address: " << address << std::endl;
		std::cout << "Business Type: " << businessType << std::endl;
	}
};