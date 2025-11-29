#include <iostream>

static int pointers()
{
	// pointers are like cabinets
	int x = 10; // x is our fork
	int* p = &x; // we store the fork in the cabinet

	std::cout << "Value of x: " << *p << std::endl;
	std::cout << "Address of x: " << p << std::endl;

	int y = *p; // we got our fork and cloned it and put it on another cabinet

	std::cout << "Value of y: " << y << std::endl;

	*p = 20; // our 1st fork turned into a spoon

	std::cout << "New value of x: " << x << std::endl;
	std::cout << "Address of x: " << p << "\n" << std::endl; // still being the same cabinet

	std::cout << "Value of y remains: " << y << std::endl;

	int* zfy = &y; // we store the 2nd fork in another cabinet

	std::cout << "Address of y: " << zfy << std::endl;

	*zfy = 30; // we change the 2nd fork into a knife

	std::cout << "New value of y: " << y << std::endl;

	return 0;
}