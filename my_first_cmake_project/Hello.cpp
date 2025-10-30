#include <iostream>
#include <string>

int main() 
{
	std::string name{};
	std::cout << "Enter a name: ";
	std::cin >> name;
	std::cout << "Hello, " << name << '!';

	return EXIT_SUCCESS;
}