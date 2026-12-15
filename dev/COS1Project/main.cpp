#include <iostream>
#include <string>
#include "Player.h"
#include "Field.h"
#include "Engine.h"
#include "Store.h"

using namespace Engine;

Player* player = nullptr;
std::vector<Player> players;

void PlayGame(int dif) {
    Field::difficulty d;        //Creates a difficulty with numeric value
    switch (dif) {
    case 1:
        d = Field::easy;
        break;
    case 2:
        d = Field::medium;      //Sets difficulty to eaier to read value before creating object
        break;
    case 3:
        d = Field::hard;
        break;
    }

    Field game(d);               // Creates new Field object with provided difficulty

    int cursorRow = 0;
    int cursorCol = 0;          // Cursor Position

    bool secondLife = player->HasSecondLife();
    bool gameOver = false;
    bool exitGame = false;          // Exit cases

    while (!gameOver && !game.hasWon() && !exitGame) {          // Main Game loop
        bool hasDefuse = player->HasItem("Defuse Kit");
        game.printField(cursorRow, cursorCol);
        PrintControls(*player);                                        // Prints current field and controls

        int key = GetKeyInput();                    // Waits for user to input a control

        if (key == 0 || key == 224) {           // if user enters an arrow key finds which one and moves cursor position
            key = GetKeyInput();
            switch (key) {
            case 72:
                if (cursorRow > 0) {        // Up arrow
                    cursorRow--;
                }
                break;
            case 80:
                if (cursorRow < game.getHeight() - 1) {         //down arrow
                    cursorRow++;
                }
                break;
            case 75:
                if (cursorCol > 0) {            // left arrow
                    cursorCol--;
                }
                break;
            case 77:
                if (cursorCol < game.getWidth() - 1) {          // right arrow
                    cursorCol++;
                }
                break;
            }
        }
        else {                                                      // other control inputs
            switch (key) {
            case 32:
                if (!game.revealTile(cursorRow, cursorCol)) {       //Spacebar reveals tile
                    
                    if (hasDefuse) {                                                                         //Checks for defuse kit item
                        std::cout << "\n\nWould you like to use a defuse kit? (y/n): ";
                        int ans = GetKeyInput();
                        switch (ans) {
                        case 'y':
                        case 'Y':
                            std::cout << "\n\nBomb Defused!";                                   //Defuses bomb if yes
                            player->RemoveItem("Defuse Kit");
                            Wait(1500);
                            break;
                        case 'n':
                        case'N':
                            if (!secondLife) {
                                std::cout << "\n\nBOOM! You hit a bomb!\n";                     //Goes to second life check and end condition
                                gameOver = true;
                            }
                            else if (secondLife) {
                                std::cout << "\n\nBOOM! Second Life used!\n";
                                Wait(1000);
                                secondLife = false;
                            }
                        }
                    }
                    else if (!player->HasItem("Defuse Kit")) {
                        if (!secondLife) {
                            std::cout << "\n\nBOOM! You hit a bomb!\n";             //No defuse kits goes to second life and end condition
                            gameOver = true;
                        }
                        else if (secondLife) {
                            std::cout << "\n\nBOOM! Second Life used!\n";
                            Wait(1000);
                            secondLife = false;
                        }
                    }
                }
                break;
            case 27:
                exitGame = true;                                    //Esc key exits game
                break;
            case 'f':
            case 'F':
                game.Flags(cursorRow, cursorCol);               // F key places flag
                break;
            case 's':
            case 'S':
                if (player->HasItem("Sonar")) {
                    game.Sonar(cursorRow, cursorCol);
                    player->RemoveItem("Sonar");
                }
                else if (!player->HasItem("Sonar")) {
                    std::cout << "\nYou do not have any sonars!";
                    Wait(1500);
                }
                break;
            }
        }
    }

    bool won = !gameOver && game.hasWon();                  // sets win condition to true if gameOver was not flagged and game.hasWon returns true

    game.revealAll();
    game.printField();                          //reveals all tiles and prints the revealed field

    if (won) {
        std::cout << "\nCongrats! You won!\n";      //increments players stats with a win
        player->setStreak(true);
        player->increment(true);
    }
    else if (exitGame) {
        std::cout << "\nReturning to main menu...\n";       //increments players stats with a loss for leaving the game
        player->increment(false);
        player->setStreak(false);
    }
    else {
        std::cout << "\nGame Over!\n";              //increments players stats with a loss
        player->increment(false);
        player->setStreak(false);
    }
}

void PlayerMenu() {

    cls();
    
    int menuchoice = 0;
    bool valid = false;
    while (!valid) {
        std::cout << "\nPlease select an option\n";
        std::cout << "1. Load Player\n";
        std::cout << "2. Create New Player\n";
        std::cout << "3. Return to Main Menu\n";
        std::cout << "What would you like to do: ";
        menuchoice = GetIntInput();
        switch (menuchoice) {
        case 1: {
            if (players.empty()) {
                std::cout << "\nNo saved players found!\n";
                break;
            }
            cls();
            std::cout << "\n=== Select a Player ===\n";
            for (size_t i = 0; i < players.size(); i++) {
                std::cout << i + 1 << ". " << players[i].GetName() << "\n";
            }
            std::cout << "0. Return\n";
            std::cout << "\nSelect an option: ";
            int choice = GetIntInput();

            if (choice == 0) {
                cls();
                break;
            }
            if (choice < 1 || choice > players.size()) {
                std::cout << "\nInvalid player selected!\n";
                break;
            }
            player = &players[choice - 1];
            std::cout << "\nWelcome back, " << player->GetName() << "!\n";
            Wait(1000);
            cls();
            valid = true;
            break;
        }
        case 2: {
            std::string name;
            std::cout << "\nEnter your player name: ";
            std::getline(std::cin, name);

            if (name.empty()) {
                std::cout << "\nName cannot be empty!\n";
                break;
            }
            players.emplace_back(name);
            player = &players.back();
            std::cout << "\nPlayer successfully created!\n";
            std::cout << "Welcome, " << name << "!\n";
            Wait(1000);
            cls();
            valid = true;
            break;
        }
        case 3:
            valid = true;
            cls();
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
    players = Player::LoadPlayers();
    while (menuchoice != 5) {
        std::cin.clear();
        std::cout << "\tMINESWEEPER\n";
        std::cout << "1. New Game\n";
        std::cout << "2. Player Selection\n";
        std::cout << "3. View Stats\n";
        std::cout << "4. View Shop\n";
        std::cout << "5. Exit\n";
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
            cls();
            std::cout << "\nStats selected\n";
            player->displayPlayer();
            break;
        case 4: {
            if (player == nullptr) {
                std::cout << "\nError! Please load a player first!\n\n";
                break;
            }
            int choice = 0;
            while (choice != 5) {
                bool purchased = true;
                Engine::cls();
                Store::PrintStore(*player);
                choice = GetIntInput();
                if (choice == 1 || choice == 2) {
                    purchased = Store::PurchaseItem(*player, choice);
                }
                else if (choice == 3 || choice == 4) {
                    purchased = Store::PurchaseUpgrade(*player, choice);
                    if (choice == 3 && !purchased && player->HasDoubloon()) {
                        std::cout << "\nYou have already purchased this upgrade!";
                        Wait(1000);
                        continue;
                    }
                    else if (choice == 4 && !purchased && player->HasSecondLife()) {
                        std::cout << "\nYou have already purchased this upgrade!";
                        Wait(1000);
                        continue;
                    }
                }
                else if (choice == 5) {}
                else {
                    std::cout << "Please enter a valid option!";
                    Wait(500);
                }
                if (purchased == false) {
                    std::cout << "\nYou can not afford that!";
                    Wait(1000);
                }
            }
            cls();
            break;
        }
        case 5:
            Player::SavePlayers(players);
            player = nullptr;
            break;
        default:
            std::cout << "Error! Please enter a valid option!\n";
            break;
        }
    }
    return 0;
}