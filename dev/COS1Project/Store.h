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
};

