#include <iostream>
#include <cmath>
#include <vector>
#include "sumprod.cpp"

int main() {
	const float GRAVITY = 9.81; // m/s^2

	int option = 0;

	std::vector<double> history = {};
	std::cout << "======= OPTIONS =======\n";
	std::cout << "1) Force = Mass * Acceleration\n";
	std::cout << "2) Kinetic E = (Mass * Speed^2) / 2\n";
	std::cout << "3) Grav Poten E = Mass * Gravity * Height\n";
	std::cout << "4) Speed (or Acceleration) = Distance (or Speed) / Time\n";
	std::cout << "5) Trigonometry\n";
	std::cin >> option;

	while(option < 1 || option > 5) {
		std::cout << "Invalid input!\n Please re-enter: ";
		std::cin >> option;
	}

	switch(option) {
		case 1:
			double mass			= 0.0;
			double acceleration = 0.0;
			std::cout << "Input the mass then the acceleration: ";
			std::cin >> mass >> acceleration;

			std::cout << "The force is equal to " << (mass * acceleration) << "N.\n";
			break;
		case 2:
			double mass2 = 0.0;
			double speed = 0.0;
			std::cout << "Enter the mass then the acceleration: ";
			std::cin >> mass2 >> speed;

			std::cout << "The Kinetic energy is " << (mass2 * (speed * speed)) / 2 << "J.\n";
			break;
		case 3:
			double mass3  = 0.0;
			double height = 0.0;
			std::cout << "Enter the mass then the height: ";
			std::cin >> mass3 >> height;

			std::cout << "The Gravitational Potential Energy is " << (mass3 * GRAVITY * height) << "J.\n";
			break;
		case 4:
			double distspeed = 0.0; // The distance variable or the speed variable based upon what you are looking for!
			double time		 = 0.0; 
			std::cout << "Input the distance (or speed) then the time: ";
			std::cin >> distspeed >> time;

			std::cout << "The speed (or acceleration) is " << (distspeed / time) << "m/s(^2).\n";
			break;
		case 5:
			break;
		default:
			std::cout << "Invalid option!\n";
	}

	

	return 0;
}
