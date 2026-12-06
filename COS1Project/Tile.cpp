#include "Tile.h"

void Tile::Flag() {
	if (!flag) {
		flag = true;
	}
	else if (flag) {
		flag = false;
	}
}