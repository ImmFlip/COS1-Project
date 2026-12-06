#include <iostream>
#include "Player.h"
#include "Field.h"
#include "Engine.h"

using namespace Engine;

Player* player = nullptr;

void PlayGame(int dif) {
    Field::difficulty d;
    switch (dif) {
    case 1:
        d = Field::easy;
        break;
    case 2:
        d = Field::medium;
        break;
    case 3:
        d = Field::hard;
        break;
    }

    Field game(d);

    int cursorRow = 0;
    int cursorCol = 0;

    bool gameOver = false;
    bool exitGame = false;

    while (!gameOver && !game.hasWon() && !exitGame) {
        game.printField(cursorRow, cursorCol);
        PrintControls();

        int key = GetKeyInput();

        if (key == 0 || key == 224) {
            key = GetKeyInput();
            switch (key) {
            case 72:
                if (cursorRow > 0) {
                    cursorRow--;
                }
                break;
            case 80:
                if (cursorRow < game.getHeight() - 1) {
                    cursorRow++;
                }
                break;
            case 75:
                if (cursorCol > 0) {
                    cursorCol--;
                }
                break;
            case 77:
                if (cursorCol < game.getWidth() - 1) {
                    cursorCol++;
                }
                break;
            }
        }
        else {
            switch (key) {
            case 32:
                if (!game.revealTile(cursorRow, cursorCol)) {
                    std::cout << "\nBOOM! You hit a bomb!\n";
                    gameOver = true;
                }
                break;
            case 27:
                exitGame = true;
                break;
            case 'f':
            case 'F':
                game.Flags(cursorRow, cursorCol);
                break;
            }
        }
    }

    bool won = !gameOver && game.hasWon();

    game.revealAll();
    game.printField();

    if (won) {
        std::cout << "\nCongrats! You won!\n";
        player->increment(true);
        player->setStreak(true);
    }
    else if (exitGame) {
        std::cout << "\nReturning to main menu...\n";
        player->increment(false);
        player->setStreak(false);
    }
    else {
        std::cout << "\nGame Over!\n";
        player->increment(false);
        player->setStreak(false);
    }
}

void PlayerMenu() {

    //Setup file Input later
    //For now just creates a default character
    
    int menuchoice = 0;
    bool valid = false;
    while (!valid) {
        std::cout << "\nPlease select an option\n";
        std::cout << "1. Load Player\n";
        std::cout << "2. Create New Player\n";
        std::cout << "3. Return to Main Menu\n";
        std::cout << "What would you like to do: ";
        std::cin >> menuchoice;
        switch (menuchoice) {
        case 1:
            std::cout << "\nLoad player selected not implemented yet\n";
            break;
        case 2:
            std::cout << "\nCreate player selected not fully implemented yet\n";
            std::cout << "Creating defualt!\n" << std::endl;
            delete player;
            player = new Player("Default");
            valid = true;
            break;
        case 3:
            valid = true;
            break;
        default:
            std::cout << "\nPlease enter a valid option!\n";
            break;
        }
    }
}

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    int menuchoice = 0;
    while (menuchoice != 4) {
        std::cin.clear();
        std::cout << "\tMINESWEEPER\n";
        std::cout << "1. New Game\n";
        std::cout << "2. Player Selection\n";
        std::cout << "3. View Stats\n";
        std::cout << "4. Exit\n";
        std::cout << "What would you like to do: ";
        menuchoice = GetIntInput();
        switch (menuchoice) {
        case 1: {
            int dif = 0;
            bool valid = false;

            while (!valid) {
                if (player == nullptr) {
                    std::cout << "\nError! Please load a player first!\n" << std::endl;
                    break;
                }
                std::cout << "\nSelect a difficulty\n";
                std::cout << "1. Easy\n";
                std::cout << "2. Medium\n";                 //Game selection menu
                std::cout << "3. Hard\n";
                std::cout << "4. Return to Menu\n";
                std::cout << "Choice: ";
                dif = GetIntInput();

                switch (dif) {
                case 1: 
                    PlayGame(dif);
                    valid = true;
                    break;
                case 2:
                    PlayGame(dif);
                    valid = true;
                    break;
                case 3:
                    PlayGame(dif);
                    valid = true;
                    break;
                case 4:
                    valid = true;
                    break;
                default:
                    std::cout << "\nError! Please enter valid option!\n";
                    break;
                }
                }
                break;
            }
        case 2:
            PlayerMenu();
            break;
        case 3:
            if (player == nullptr) {
                std::cout << "\nError! Please load a player first!\n" << std::endl;
                break;
            }
            std::cout << "\nStats selected\n";
            player->displayPlayer();
            break;
        case 4:
            delete player;
            break;
        default:
            std::cout << "Error! Please enter a valid option!\n";
            break;
        }
    }
    return 0;
}