#include "Store.h"
#include <iostream>

void Store::PrintStore(Player& p) {
	std::cout << "=== Welcome to the Shop ===\n\n";
	std::cout << "1. Sonar ($15)\n";
	std::cout << "2. Defuse Kit ($30)\n\n";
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