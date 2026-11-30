#include <iostream>
#include <string>

int main() {
    // Declare a variable for the user name
    std::string name;

    // Read the user name
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    // Display a greeting
    std::cout << "Hello world from " << name << std::endl;

    return 0;
}