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

void Player::SavePlayers(std::vector<Player>& players) {
	std::ofstream file("Players.dat", std::ios::binary);
	if (!file.is_open()) {
		std::cout << "Error! File not opened!\n";
	}
	size_t count = players.size();
	file.write(reinterpret_cast<const char*>(&count), sizeof(count));

	for (const Player& player : players) {
		size_t nameLength = player.name.size();
		file.write(reinterpret_cast<const char*>(&nameLength), sizeof(nameLength));
		file.write(player.name.data(), nameLength);

		file.write(reinterpret_cast<const char*>(&player.wins), sizeof(player.wins));
		file.write(reinterpret_cast<const char*>(&player.winStreak), sizeof(player.winStreak));
		file.write(reinterpret_cast<const char*>(&player.totalGames), sizeof(player.totalGames));
		file.write(reinterpret_cast<const char*>(&player.gold), sizeof(player.gold));
		file.write(reinterpret_cast<const char*>(&player.doubloon), sizeof(player.doubloon));
		file.write(reinterpret_cast<const char*>(&player.secondLife), sizeof(player.secondLife));
	}
	file.close();
}

std::vector<Player> Player::LoadPlayers() {
	std::ifstream file("Players.dat", std::ios::binary);
	if (!file.is_open()) {
		std::cout << "Error! File not opened!\n";
	}
	std::vector<Player> players;
	size_t count = 0;
	if (!file.read(reinterpret_cast<char*>(&count), sizeof(count))) {
		return players;
	}

	for (size_t i = 0; i < count; i++) {
		std::string name;
		size_t nameLength = 0;

		int wins = 0;
		int winStreak = 0;
		int totalGames = 0;
		int gold = 0;
		bool doubloon = false;
		bool secondLife = false;

		if (!file.read(reinterpret_cast<char*>(&nameLength), sizeof(nameLength))) {
			break;
		}
		name.resize(nameLength);
		if (!file.read(name.data(), nameLength)) {
			break;
		}
		file.read(reinterpret_cast<char*>(&wins), sizeof(wins));
		file.read(reinterpret_cast<char*>(&winStreak), sizeof(winStreak));
		file.read(reinterpret_cast<char*>(&totalGames), sizeof(totalGames));
		file.read(reinterpret_cast<char*>(&gold), sizeof(gold));
		file.read(reinterpret_cast<char*>(&doubloon), sizeof(doubloon));
		file.read(reinterpret_cast<char*>(&secondLife), sizeof(secondLife));

		if (!file) {
			std::cout << "Error reading player data!\n";
			break;
		}
		players.emplace_back(name, wins, winStreak,
			totalGames, gold, doubloon, secondLife);
	}
	file.close();
	return players;
}