#include <iostream>
#include <string>

int main() {
    // Define a variable for storing the name
    std::string name;

    // Read the user name
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    // Display a greeting
    std::cout << "Hello world from " << name << std::endl;

    return 0;
}
