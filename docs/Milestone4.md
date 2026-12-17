
Final Features Added:
	- Money earned for winning games ( win streak multiplier & gold doubloon multiplier)
	- Finalized coloring of the game board for better visuals
	- Added more clear screen implementations to the menus to keep it from getting cluttered
	- integrated player creation, selection, saving, and loading


Added static functions to the player class (LoadPlayers and SavePlayers)
Functions interact with "Players.dat" file to save and load players throughout opening and closing the file.

One small bug arose while implementing loading and saving players. 
There was an error with the copying and constructor of the player object because using the vector in main now no longer dynamically creates the player object. I tried to make them default but the error was still there so I tried just removing them all together and that caused the error to go away and everything ran and worked as it should.