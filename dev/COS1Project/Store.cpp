#include "Store.h"
#include <iostream>

bool Store::CheckSecondLife(Player& p) {
	bool bought = false;
	if (p.HasSecondLife()) {
		std::cout << "PURCHASED!)\n\n";
		bought = true;
	}
	else if (!p.HasSecondLife()) {
		std::cout << "$2500)\n\n";
		bought = false;
	}
	return bought;
}

bool Store::CheckDoubloon(Player& p) {
	bool bought = false;
	if (p.HasDoubloon()) {
		std::cout << "PURCHASED!)\n";
		bought = true;
	}
	else if (!p.HasDoubloon()) {
		std::cout << "$1000)\n";
		bought = false;
	}
	return false;
}

void Store::PrintStore(Player& p) {
	std::cout << "=== Welcome to the Shop ===\n\n";
	std::cout << "1. Sonar ($15)			3. Gold Doubloon (";
	CheckDoubloon(p);
	std::cout << "2. Defuse Kit ($30)		4. Second Life (";
	CheckSecondLife(p);
	std::cout << "Current Balance: $" << p.GetGold() << "\n\n";
	std::cout << "Current Inventory: ";
	p.PrintInv();
	std::cout << "\n\nPlease enter your purchase or enter 5 to exit: ";
	return;
}

bool Store::PurchaseItem(Player& p, int choice) {
	bool purchased = true;
	Item* i = nullptr;
	int bal = p.GetGold();
	switch (choice) {
	case 1: 
		if (bal >= 15) {
			delete i;
			i = new Item("Sonar", 15);
			Item::AddItem(p, *i);
			bal -= 15;
			p.SetGold(bal);
			break;
		}
		else {
			purchased = false;
			break;
		}
	case 2:
		if (bal >= 30) {
			delete i;
			i = new Item("Defuse Kit", 30);
			Item::AddItem(p, *i);
			bal -= 30;
			p.SetGold(bal);
			break;
		}
		else {
			purchased = false;
			break;
		}
	}
	delete i;
	return purchased;
}

bool Store::PurchaseUpgrade(Player& p, int choice) {
	int bal = p.GetGold();
	bool bought = false;
	if (choice == 3) {
		bool test = p.HasDoubloon();
		if (test) {
			return bought;
		}
		else if (!test && bal >= 1000) {
			p.GotDoubloon();
			bought = true;
			bal -= 1000;
			p.SetGold(bal);
			return bought;
		}
		else if (bal < 1000) {
			return bought;
		}
	}
	else if (choice == 4) {
		bool test = p.HasSecondLife();
		if (test) {
			return bought;
		}
		else if (bal < 2500) {
			return bought;
		}
		else if (!test && bal >= 2500) {
			p.GotSecondLife();
			bought = true;
			bal -= 2500;
			p.SetGold(bal);
			return bought;
		}
	}
}