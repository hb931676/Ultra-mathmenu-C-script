#include <iostream>
#include <cmath>
#include <cstdlib>

int main() {
    double input   = 0.0; // The value the user gives to put into one of the chosen logarithms
    int log_option =   0; // The chosen logarithm
    std::cout << "Enter a number to put into the logarithm function (-1 to exit): ";
    std::cin >> input;

    if(input == -1) {
        std::cout << "Thank you for using the program!\n";
        std::cin.get();
        return 0;
    }

    while(input < -1) {
        std::cout << "Value cannot be negative\nPlease re-enter: ";
        std::cin >> input;
    }

    std::cout << "Which logarithm would you like to calculate\n(1-base ten, 2-base two, 3-natural log, -1 to exit): ";
    std::cin >> log_option;

    if (log_option == -1) {
        std::cout << "Thank you for using the program!\n";
        std::cin.get();
        return 0;
    }

    while(log_option < -1 || log_option == 0 || log_option > 3) {
        std::cout << "Invalid log option!\nPlease re-enter: ";
        std::cin >> log_option;
    }
    do {
        system("cls");
        while(log_option < -1 || log_option == 0 || log_option > 3) {
            std::cout << "Invalid log option!\nPlease re-enter: ";
            std::cin >> log_option;
        }
        switch(log_option) {
            case 1: // base ten
                std::cout << "The logarithm is " << std::log10(input) << "!\n";
                break;
            case 2: // Base two
                std::cout << "The logarithm is " << std::log2(input) << "!\n";
                break;
            case 3: // Nat log
                std::cout << "The logarithm is " << std::log(input) << "!\n";
                break;
        }

        std::cout << "Enter a number to put into the logarithm function (-1 to exit): ";
        std::cin >> input;

        if(input == -1) {
            std::cout << "Thank you for using the program!\n";
            std::cin.get();
            return 0;
        }

        std::cout << "Which logarithm would you like to calculate\n(1-base ten, 2-base two, 3-natural log, -1 to exit): ";
        std::cin >> log_option;

        if(log_option == -1) {
            std::cout << "Thank you for using the program!\n";
            break;
        }

    } while(log_option != -1);
    std::cin.get();
    return 0;
}
