#pragma once
#include <string>
#include <cstring>
#include <vector>
#include <fstream>
#include "Item.h"

class Player {
private:
	std::string name;
	int wins;
	int winStreak;
	int totalGames;
	int gold;
	bool doubloon = false;
	bool secondLife = false;
public:
	std::vector<Item> inventory = {};
	Player() : name("Default"), wins(0), winStreak(0), totalGames(0), gold(4000) {}
	Player(std::string n) : name(n), wins(0), winStreak(0), totalGames(0), gold(0) {}
	Player(std::string n, int w, int ws, int g, int gld, bool d, bool sl) : name(n), wins(w), winStreak(ws), totalGames(g), gold(gld), doubloon(d), secondLife(sl)
	{}

	static void SavePlayers(std::vector<Player>& players);
	static std::vector<Player> LoadPlayers();

	void displayPlayer();
	void setStreak(bool win);
	void increment(bool win);
	void PrintInv();
	bool HasItem(const std::string& name);
	void RemoveItem(const std::string& name);

	int GetGold() const { return gold; }
	void SetGold(int g) { gold = g; }
	bool HasDoubloon() const { return doubloon; }
	void GotDoubloon() { doubloon = true; }
	bool HasSecondLife() const { return secondLife; }
	void GotSecondLife() { secondLife = true; }
	std::string GetName() const { return name; }

};

