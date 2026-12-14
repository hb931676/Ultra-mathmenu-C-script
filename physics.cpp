#include <iostream>
#include <cmath>
#include <vector>
#include <string>

double derivative(const char* function) {
	/* Grab the individual characters in the mathematical function provided! */
	std::vector<char> exploded   = {};
	std::vector<char> expOpers   = {};
	std::vector<double> expConst = {};
	int size = sizeof(function)	- sizeof(function[0]);
	for(int i = 0; i < size; i++)
		exploded.push_back(function[i]);
	
	/* Parse the exploded function for variables */

	for(int i = 0; i < size; i++) {
		switch(exploded[i]) {
			case "*":
			case "/":
			case "|":
			case "+":
			case "-":
			case "^":
				expOpers.push_back(exploded[i]);
				break;
			case "e":
			/* The lone constant in the variable check! */
				expConst.push_back(2.718281828459045);
				break;
			default:
		}
	}
	/* Check for pi */
	for(int i = 0; i < (size - 2);  i++) {
		/* "Is there pi?" */
		if (exploded[i] == 'p' && exploded[i+1] == 'i') {
			expConst.push_back(3.14159265358979);
		}
	}

}

int main() {
	
	return 0;
}
