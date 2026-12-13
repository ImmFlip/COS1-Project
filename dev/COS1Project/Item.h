#pragma once
#include <string>
#include <vector>

class Player;

class Item {
private:
	std::string name;
	int cost;
public:
	Item(std::string n, int c) : name(n), cost(c) {}
	std::string GetName() const { return name; }
	int GetCost() const { return cost; }

	static void AddItem(Player& p, Item item);
};

