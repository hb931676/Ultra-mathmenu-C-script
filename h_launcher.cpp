#include <iostream>
#include <filesystem>

int main() {
    /* Input variable */
    int programNum = 0; // The program chosen
    /* Stuff for compiling */

    /* Check if abacus.cpp has been compiled yet. */
    if(!std::filesystem::exists(".\\abacus.exe"))
        std::cout << "Compiling abacus.cpp ...\n";
        system("g++ abacus.cpp -o abacus.exe");

    /* Check if logarithms.cpp has been compiled yet. */
    if(!std::filesystem::exists(".\\logarithms.exe"))
        std::cout << "Compiling logarithms.cpp ...\n";
        system("g++ logarithms.cpp -o logarithms.exe");

    /* Check if rootcalculator.cpp has been compiled yet. */
    if(!std::filesystem::exists(".\\rootcalculator.exe"))
        std::cout << "Compiling rootcalculator.cpp ...\n";
        system("g++ rootcalculator.cpp -o rootcalculator.exe");

    /* Check if sumprod.cpp has been compiled yet. */
    if(!std::filesystem::exists(".\\sumprod.exe"))
        std::cout << "Compiling sumprod.cpp ...\n";
        system("g++ sumprod.cpp -o sumprod.exe");

    /* Check if physics.cpp has been compiled yet. */
    if(!std::filesystem::exists(".\\physics.exe"))
        std::cout << "Compiling physics.cpp ...\n";
        system("g++ physics.cpp -o physics.exe");

    /* Input for opening the compiled programs! */

    std::cout << " ========= Available Programs =========\n";
    std::cout << "| 1) Abacus Counting Program          |\n";
    std::cout << "| 2) Logarithm Table Program          |\n";
    std::cout << "| 3) Nth-Root Calculator              |\n";
    std::cout << "| 4) Summation and Product Program    |\n";
    std::cout << "| 5) Physics calculation programs     |\n";
    std::cout << "| -1 to exit the launcher             |\n";
    std::cout << "=======================================\n";
    std::cout << "Input~$ ";
    std::cin >> programNum;

    if(programNum == -1)
        std::cout << "Thank you for using the program!\n";
        std::cin.get();
        return 0;
/*
    while(programNum < -1 || programNum == 0 || programNum > 5) {
        std::cout << "Invalid option, please choose a different program!\nInput~$ ";
        std::cin >> programNum;
    }
*/
    do {

        while(programNum < -1 || programNum == 0 || programNum > 5) {
            std::cout << "Invalid option, please choose a different program!\nInput~$ ";
            std::cin >> programNum;
        }

        switch(programNum) {
            case 1:
                system("start .\\abacus.exe");
                break;
            case 2:
                system("start .\\logarithms.exe");
                break;
            case 3:
                system("start .\\rootcalculator.exe");
                break;
            case 4:
                system("start .\\sumprod.exe");
                break;
            case 5:
                system("start .\\physics.exe");
        }
        system("cls");
        std::cout << " ========= Available Programs =========\n";
        std::cout << "| 1) Abacus Counting Program          |\n";
        std::cout << "| 2) Logarithm Table Program          |\n";
        std::cout << "| 3) Nth-Root Calculator              |\n";
        std::cout << "| 4) Summation and Product Program    |\n";
        std::cout << "| 5) Physics calculation programs     |\n";
        std::cout << "| -1 to exit the launcher             |\n";
        std::cout << "=======================================\n";
        std::cout << "Input~$ ";
        std::cin >> programNum;
    } while(programNum != -1);
    std::cin.get();
    return 0;
}
