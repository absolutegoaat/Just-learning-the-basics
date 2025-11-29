#include <iostream>

static int vars() {
	std::string name = "Hello this is a string";
	std::cout << name << std::endl;

	char letter = 'A';
	std::cout << "this is a letter: " << letter << std::endl;

	int number = 42;
	std::cout << "this is a number: " << number << std::endl;

	bool isTrue = true;
	std::cout << "this is a boolean: " << isTrue << std::endl;

	double pi = 3.14159;
	std::cout << "this is a double: " << pi << std::endl;

	return 0;
}