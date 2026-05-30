#pragma once
#include <vector>
#include <string>
#include <iostream>
#include <fstream>
#include "Company.h"

class Directory
{
private:
	std::vector<Company> companies;

public:
	void addCompany()
	{
		std::cout << "Enter company name: ";
		std::string name;
		std::getline(std::cin, name);

		std::cout << "Enter owner name: ";
		std::string owner;
		std::getline(std::cin, owner);

		std::cout << "Enter phone number: ";
		std::string phoneNumber;
		std::getline(std::cin, phoneNumber);

		std::cout << "Enter address: ";
		std::string address;
		std::getline(std::cin, address);

		std::cout << "Enter business type: ";
		std::string businessType;
		std::getline(std::cin, businessType);

		Company company{ name, owner, phoneNumber, address, businessType };
		companies.push_back(company);
	}

	void showAllCompanies()
	{
		if (companies.empty())
		{
			std::cout << "Empty\n";
			return;
		}

		for (const auto& company : companies)
		{
			company.showInfo();
			std::cout << "------------------------\n";
		}
	}

	void findByCompanyName()
	{
		std::cout << "Enter company name: ";
		std::string name;
		std::getline(std::cin, name);
		for (const auto& company : companies)
		{
			if (company.getName() == name)
			{
				company.showInfo();
				return;
			}
		}
		std::cout << "Company not found\n";
	}

	void findByOwner()
	{
		std::cout << "Enter owner name: ";
		std::string owner;
		std::getline(std::cin, owner);

		bool found = false;
		for (const auto& company : companies)
		{
			if (company.getOwner() == owner)
			{
				company.showInfo();
				std::cout << "------------------------\n";
				found = true;
			}
		}
		if (!found)
			std::cout << "Company not found\n";
	}

	void findByPhoneNumber()
	{
		std::cout << "Enter phone number: ";
		std::string phoneNumber;
		std::getline(std::cin, phoneNumber);
		for (const auto& company : companies)
		{
			if (company.getPhoneNumber() == phoneNumber)
			{
				company.showInfo();
				return;
			}
		}
		std::cout << "Company not found\n";
	}

	void findByBusinessType()
	{
		std::cout << "Enter business type: ";
		std::string businessType;
		std::getline(std::cin, businessType);

		bool found = false;
		for (const auto& company : companies)
		{
			if (company.getBusinessType() == businessType)
			{
				company.showInfo();
				std::cout << "------------------------\n";
				found = true;
			}
		}
		if (!found)
			std::cout << "Company not found\n";
	}

	void save()
	{
		std::ofstream outFile("directory.txt");

		if (!outFile.is_open())
		{
			std::cerr << "Cannot open file for writing\n";
			return;
		}

		for (const auto& company : companies)
		{
			outFile << company.getName() << '\n'
				<< company.getOwner() << '\n'
				<< company.getPhoneNumber() << '\n'
				<< company.getAddress() << '\n'
				<< company.getBusinessType() << '\n';
		}
		outFile.close();
	}

	void load()
	{
		std::ifstream inFile("directory.txt");

		if (!inFile.is_open())
		{
			std::cerr << "Cannot open file for reading\n";
			return;
		}

		while (inFile)
		{
			std::string name, owner, phoneNumber, address, businessType;
			std::getline(inFile, name);
			if (name.empty()) break;
			std::getline(inFile, owner);
			std::getline(inFile, phoneNumber);
			std::getline(inFile, address);
			std::getline(inFile, businessType);

			Company company{ name, owner, phoneNumber, address, businessType };
			companies.push_back(company);
		}
		inFile.close();
	}
};