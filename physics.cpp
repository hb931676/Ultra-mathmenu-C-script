#include <iostream>
#include <cmath>

int main() {
	const float GRAVITY = 9.81; // m/s^2

	int option = 0;

	/* Variables for switch statement */

	double mass = 0.0; // Mass of the object
	double acceleration = 0.0; // Acceleration of the object
	double speed = 0.0; // Speed of the object
	double height = 0.0; // height of the object
	double time = 0.0; // time variable
	double distspeed = 0.0; // Distance / Speed, depends on if you want to calculate speed or acceleration.

    int option_trig = 0; // The trigonometric function the user wants to calculate!
	double value = 0.0; // The value for the trigonometry functions

	std::cout << "======= OPTIONS =======\n";
	std::cout << "1) Force = Mass * Acceleration\n";
	std::cout << "2) Kinetic E = (Mass * Speed^2) / 2\n";
	std::cout << "3) Grav Poten E = Mass * Gravity * Height\n";
	std::cout << "4) Speed (or Acceleration) = Distance (or Speed) / Time\n";
	std::cout << "5) Trigonometry\n";
	std::cout << "-1 to exit\n";
	std::cout << "========================\n--> ";
	std::cin >> option;

	while(option < -1 || option == 0 || option > 5) {
		std::cout << "Invalid input!\n Please re-enter: ";
		std::cin >> option;
	}
	while(option != -1) {
        system("cls");
		switch(option) {
			case 1:
				std::cout << "Input the mass then the acceleration: ";
				std::cin >> mass >> acceleration;

				std::cout << "The force is equal to " << (mass * acceleration) << "N.\n";
				break;
			case 2:
				std::cout << "Enter the mass then the speed: ";
				std::cin >> mass >> speed;

				std::cout << "The Kinetic energy is " << (mass * (speed * speed)) / 2 << "J.\n";
				break;
			case 3:
				std::cout << "Enter the mass then the height: ";
				std::cin >> mass >> height;

				std::cout << "The Gravitational Potential Energy is " << (mass * GRAVITY * height) << "J.\n";
				break;
			case 4:
				std::cout << "Input the distance (or speed) then the time: ";
				std::cin >> distspeed >> time;

				std::cout << "The speed (or acceleration) is " << (distspeed / time) << "m/s(^2).\n";
				break;
			case 5:
                system("cls");
				std::cout << "What trigonometric function do you want to use?\n(1-sin, 2-cos, 3-tan, 4-arcsin, 5-arccos, 6-arctan): ";
				std::cin >> option_trig;

				while (option_trig < 0 || option_trig > 6) {
					std::cout << "Invalid option, please re-enter: ";
					std::cin >> option_trig;
				}

				std::cout << "Please enter a value to calculate: ";
				std::cin >> value;

				switch(option_trig) {
					case 1:
						std::cout << std::sin(value) << "\n";
						break;
					case 2:
						std::cout << std::cos(value) << "\n";
						break;
					case 3:
						std::cout << std::tan(value) << "\n";
						break;
					case 4:
						std::cout << std::asin(value) << "\n";
						break;
					case 5:
						std::cout << std::acos(value) << "\n";
						break;
					case 6:
						std::cout << std::atan(value) << "\n";
						break;
				}
				break;
			default:
				std::cout << "Invalid option!\n";
		}

		std::cout << "======= OPTIONS =======\n";
		std::cout << "1) Force = Mass * Acceleration\n";
		std::cout << "2) Kinetic E = (Mass * Speed^2) / 2\n";
		std::cout << "3) Grav Poten E = Mass * Gravity * Height\n";
		std::cout << "4) Speed (or Acceleration) = Distance (or Speed) / Time\n";
		std::cout << "5) Trigonometry\n";
		std::cout << "-1 to exit\n";
		std::cout << "========================\n--> ";
		std::cin >> option;
	}
	std::cin.get();
	return 0;
}
