#include "Player.h"
#include <iostream>

void Player::displayPlayer() {
	std::cout << "\nName:\t\t" << name << std::endl;
	std::cout << "Money:\t\t" << gold << std::endl;
	std::cout << "Wins:\t\t" << wins << std::endl;
	std::cout << "Win Streak:\t" << winStreak << std::endl;
	std::cout << "Total Games:\t" << totalGames << std::endl;
	std::cout << std::endl;
}

void Player::setStreak(bool win) {
	if (win) {
		winStreak++;
	}
	else if (!win) {
		winStreak = 0;
	}
}

void Player::increment(bool win) {
	totalGames++;
	if (win) {
		wins++;
		if (HasDoubloon()) {
			gold += ((10 * winStreak) * 2);
		}
		else {
			gold += (10 * winStreak);
		}
	}
}

Player& Player::operator=(Player& other) {
	if (this != &other) {
		name = other.name;
		wins = other.wins;
		winStreak = other.winStreak;
		totalGames = other.totalGames;
	}
	return *this;
}

Player::Player(Player& other) {
	name = other.name;
	wins = other.wins;
	winStreak = other.winStreak;
	totalGames = other.totalGames;
}

void Player::PrintInv() {
	if (inventory.empty()) {
		std::cout << "Empty";
		return;
	}
	else {
		for (auto it = inventory.begin(); it != inventory.end(); it++) {
			std::cout << it->GetName();
			if (it != inventory.end() - 1) {
				std::cout << ", ";
			}
		}
	}
}

bool Player::HasItem(const std::string& name) {
	for (auto it = inventory.begin(); it != inventory.end(); it++) {
		if (it->GetName() == name) {
			return true;
		}
	}
	return false;
}

void Player::RemoveItem(const std::string& name) {
	for (auto it = inventory.begin(); it != inventory.end(); it++) {
		if (it->GetName() == name) {
			inventory.erase(it);
			return;
		}
	}
}