#include <iostream>
#include "Directory.h"

int main()
{
	Directory directory;
	while (true)
	{
		int choice;
		std::cout<<
			"1. Add Company\n" <<
			"2. Show All Companies\n" <<
			"3. Find by Company Name\n" <<
			"4. Find by Owner\n" <<
			"5. Find by Phone Number\n" <<
			"6. Find by Business Type\n" <<
			"7. Save\n" <<
			"8. Load\n" <<
			"0. Exit\n" <<
			"> ";
		std::cin >> choice;
		std::cin.ignore();

		switch (choice)
		{
		case 1:
			directory.addCompany();
			break;
		case 2:
			directory.showAllCompanies();
			break;
		case 3:
			directory.findByCompanyName();
			break;
		case 4:
			directory.findByOwner();
			break;
		case 5:
			directory.findByPhoneNumber();
			break;
		case 6:
			directory.findByBusinessType();
			break;
		case 7:
			directory.save();
			break;
		case 8:
			directory.load();
			break;
		case 0:
			return 0;
		default:
			std::cout << "Invalid option\n";
			break;
		}
	}
}