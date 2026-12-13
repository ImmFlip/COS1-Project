#pragma once
#include <string>
#include <cstring>
#include <vector>
#include "Item.h"

class Player {
private:
	std::string name;
	int wins;
	int winStreak;
	int totalGames;
	int gold;
public:
	std::vector<Item> inventory = {};
	Player() : name("Default"), wins(0), winStreak(0), totalGames(0), gold(100) {}
	Player(std::string n) : name(n), wins(0), winStreak(0), totalGames(0), gold(0) {}
	Player(std::string n, int w, int ws, int g, int gld) : name(n), wins(w), winStreak(ws), totalGames(g), gold(gld) {}

	void displayPlayer();
	void setStreak(bool win);
	void increment(bool win);
	int GetGold() const { return gold; }
	void SetGold(int g) { gold = g; }
	void PrintInv();

	Player& operator=(Player& other);
	Player(Player& other);
};

