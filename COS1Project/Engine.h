#pragma once
#include <iostream>
#include <string>
#include <stdexcept>

namespace Engine {

	int GetIntInput() {
		std::string input;
		int number = 0;

		while (true) {
			std::cin >> input;

			try {
				size_t pos;
				number = std::stoi(input, &pos);
				if (pos != input.length()) {
					throw std::invalid_argument("Invalid input");
				}
				return number;
			}
			catch (const std::invalid_argument& e) {
				std::cout << "Invalid input! Please enter a number: ";
			}
			catch (const std::out_of_range& e) {
				std::cout << "Number is too large! Try again: ";
			}
		}
	}
}