# tic-tac-toe
a simple game 

# Overview
This is a console-based Tic-Tac-Toe game implemented in C. The game allows two players to play on a square board of variable size (between 3x3 and 10x10). Players take turns placing 'x' or 'o' on the board, and the game checks for a winner after each move. The game state is saved to a file named "Tic-Tac-Toe".

# Features
Customizable board size (3 to 10).
Input validation for board size and player moves.
Displays a sample 5x5 board at the start.
Saves the game board to a text file after each move.
Checks for a win condition (row, column, or diagonal) for both players.
Frees dynamically allocated memory to prevent leaks.

# Files
main.c: Contains the main game logic, including board creation, player input, win condition checks, and file operations.
function.h: Header file declaring the printSample function.
function.c: Implements the printSample function to display the sample board.

# How to Play
Run the program.
Enter the size of the board (between 3 and 10).
Players take turns entering row and column numbers to place their mark ('x' for Player 1, 'o' for Player 2).
The game checks for valid moves and updates the board.
The board is displayed after each move and saved to "Tic-Tac-Toe" file.
The game ends when a player wins or the board is full (draw).

# Compilation and Execution
Ensure you have a C compiler (e.g., gcc) installed.
Compile the program:gcc -o tictactoe main.c function.c

Run the executable:./tictactoe


# Notes
The program creates a file named "Tic-Tac-Toe" in the same directory to store the game board.
Invalid inputs (e.g., out-of-bounds coordinates or occupied positions) prompt the user to try again.
The program exits immediately when a player wins.

# Author
ID: IT23148840
Name: A.M.N.D Bandara
