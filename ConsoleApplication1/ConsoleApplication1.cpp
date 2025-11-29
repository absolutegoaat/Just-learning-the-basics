#include <iostream>
#include "pointers.cpp"
#include "variables.cpp"

int main()
{
	std::cout << "Hello World!" << std::endl;
	std::cout << "This is a console application." << std::endl;
	std::cout << "type the example you want to see" << std::endl;

	std::cout << "1. Pointers" << std::endl;
	std::cout << "2. Print" << std::endl;
	std::cout << "3. variables" << std::endl;

	int userinput;
	std::cin >> userinput;

	switch (userinput) {
		case 1:
			pointers();
			break;
		case 2:
			std::cout << "This is a print example." << std::endl;
			break;
		case 3:
			vars();
			break;
		default:
			std::cout << "Invalid input";
			main();
			break;
	}

	return 0;
}
