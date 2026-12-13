#pragma once
#include <string>
#include <vector>
#include "Item.h"
#include "Player.h"

class Store {
public:
	Store();
	static void PrintStore(Player& p);
	static bool PurchaseItem(Player& p, int choice);
	static bool CheckDoubloon(Player& p);
	static bool CheckSecondLife(Player& p);
	static bool PurchaseUpgrade(Player& p, int choice);
};

