#pragma once
#include <iostream>
#include <string>
#include <stdexcept>
#include <conio.h>
#include <Windows.h>
#include <thread>
#include <chrono>
#include "Player.h"

namespace Engine {

	inline void cls() {
		std::system("cls");
	}

	inline int GetIntInput() {
		std::string input;
		int number = 0;

		while (true) {
			std::getline(std::cin, input);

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

	inline int GetKeyInput() {
		return _getch();
	}

	inline void PrintControls(Player& p) {
		std::cout << "Move Cursor: Arrow keys\n";
		std::cout << "Reveal Tile: Spacebar\n";
		std::cout << "Place Flag:  F\n";
		if (p.HasItem("Sonar")) {
			std::cout << "Use Sonar: S\n";
		}
		std::cout << "Exit Game:   ESC\n\n";
		std::cout << "Inventory: ";
		p.PrintInv();
	}

	inline void SetColor(int color) {
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
	}

	inline void Wait(int milliseconds) {
		std::this_thread::sleep_for(std::chrono::milliseconds(milliseconds));
	}
}