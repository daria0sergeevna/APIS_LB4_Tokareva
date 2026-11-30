#include <iostream>
#include <string>

int main() {
    // Declare a variable to store the user's name
    std::string name;

    // Read the user name
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    // Display a greeting
    std::cout << "Hello world from " << name << std::endl;

    return 0;
}