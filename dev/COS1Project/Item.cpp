#include "Item.h"
#include "Player.h"

void Item::AddItem(Player& p, Item item) {
	p.inventory.push_back(item);
	return;
}