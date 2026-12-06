> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   MineSweeper
  
**What does your program currently do? (1–3 sentences)**   
→ Can run a game of Minesweeper with users choice of 3 separate difficulties. It allows for keyboard controls and has color coordination to make the game easier to understand at a glance.

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   Core Minesweeper functionality, keyboard controls, and color systems
  
**What is NOT working or incomplete?**   
→   Player saving/loading, currency system, & item/upgrade shop 
  
**What feels confusing or messy in your code?**   
→ The organization and implementation between the classes and namespaces

---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:**   
→   Visuals
  
**What does this feature do?**   
→   Makes the game easier and more satisfying to play
  
**Why is this feature important?**   
→   To make the game appealing to more people.
  
---
### Feature 2  
**Name:**   
→   Item/Upgrade Shop
  
**What does this feature do?**   
→   Adds new ways to interact with the game and feel fresh every run
  
**Why is this feature important?**   
→   Adds more variety to the game and keeps it from feeling repetitive. 
  
---
  
### Feature 3 (optional)  
**Name:**   
→   Player saving/loading
  
**What does this feature do?**   
→   Allows the player to create a save file and store their statistics and shop currency rather than having to start from 0 every time.
  
**Why is this feature important?**   
→   Allows players to set goals for themselves (win streak, expensive item, etc)
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   Yes, I will need to create an item, store, and upgrade class
  
**Will you modify any existing classes? How?**   
→   I will be modifying the player class to store currency and any items/upgrades they have
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   Vectors and class objects
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →   Main Menu Loads
2. User chooses →   Player selection | Play game
3. Program responds →   Loads a menu to either create a new player or load a saved one | opens a menu to choose a game difficulty
4. Loop/next step →   After player selected goes back to main menu | Loops through the game until player wins looses or gives up then returns to main menu
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:   
→   Keyboard controls rather than number inputs
  
- Better error handling:   
→   integrating a try/catch method to ensure user enters correct inputs for menu choices
  
- Improved menu/navigation:   
→   Make sure you can exit to the main menu from anywhere incase the user accidentally entered the wrong option from what they wanted.
  
**What is your plan if you get stuck?**   
→   Use google to research solutions for my problem.
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   Using the Windows.h for console color management, getting familiar with _getch()_
  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→   Practice with the both of them on small non school related projects to learn them and not have to look up how to do them everytime.
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [ ]   Integrate try/catch for input validation
- [ ]   Add _getch() for better game controls
- [ ]   Add a flag function for suspected bombs
- [ ]   Improve game visuals
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [x] Do I know what I’m building this week?   
- [x] Do I know where to start?   
- [x] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
> Plan it now… or debug it later


Start by making sure my menu and controls are working before trying to make anything pretty or add new features.

Once I am sure everything is set to go I can dig into learning how to work with windows.h coloring and make everything look better.