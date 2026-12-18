#include <iostream>
#include <cstdlib>
#include <vector>

/* Summation function
    __5__
   |
    >     n
   |_____
    n = 1

*/

long double summation(long long k, long long n) {
    long double sum = 0.0;
    if (k < 0) 
        return 0;
    for(size_t i = n; i <= k; i++)
        sum += i;
    return sum;
}

/* Product function

    _5_
   |   |
   |   | n
   |   |
   n = 1

*/

long double product(long long k, long long n) {
    long double prod = 1.0;
    if (k < 0)
        return 1;
    for (size_t i = n; i <= k; i++)
        prod *= i;
    return prod;
}

int main() {
    // Mutatible variables

    char choice     = ' ';
    int count       =   0; /* The 'k' value in the summation and product functions. */
    int start       =   0; /* The 'n' value in the summation and product functions.*/
    char dummy      = ' '; /* Dummy Variable */
    std::cout << "What do you want to do first? (Q-quit, S-sum, P-prod)\n--> ";
    std::cin >> choice;

    choice = tolower(choice);

    do {
        switch (choice) {
            case 's':
                std::cout << "Please enter the total counter and the n value! (k, n): ";
                std::cin >> count >> dummy >> start;
                std::cout << summation(count, start) << '\n';
                break;
            case 'p':
                std::cout << "Please enter the total counter and the n value! (k, n): ";
                std::cin >> count >> dummy >> start;
                std::cout << product(count, start) << '\n';
                break;
            case 'q':
                return 0;
            default:
                std::cout << "Invalid option!\nPlease re-enter: ";
                std::cin >> choice;
                choice = tolower(choice);
        }

        /* Get new input */
        std::cout << "What do you want to do first? (Q-quit, S-sum, P-prod\n--> ";
        std::cin >> choice;
        choice = tolower(choice);
    } while(choice != 'q');

    std::cin.get();
    return 0;
}
