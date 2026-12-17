#include <iostream>
#include <cmath>
#include <vector>

int main() {
    int rooted        =   0; // The number being selected to be rooted
    int root          =   0; // EX) root\/rooted
    long double value =   0; // The value being presented from the root

    std::cout << "Enter a number to be rooted (-1 to quit): ";
    std::cin >> rooted;

    std::cout << "Enter a number to root the rooted (-1 to quit): ";
    std::cin >> root;

    do {
        value = std::pow(rooted, 1.0/root);

        std::cout << "The value calculated was " << value << "!\n";

        std::cout << "Enter a number to be rooted (-1 to quit): ";
        std::cin >> rooted;

        if(rooted == -1)
            break;

        std::cout << "Enter a number to root the rooted (-1 to quit): ";
        std::cin >> root;

        if(root == -1)
            break;


    } while(rooted != -1 || root != -1);

    std::cin.get();

    return 0;
}
