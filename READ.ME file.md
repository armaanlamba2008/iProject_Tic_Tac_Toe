# Tic-Tac-Toe Game in C

A two-player console-based **Tic-Tac-Toe** game written in C for the **FOCP-I (C Programming)** Mini Project.

## Features
- Interactive main menu (**Start Game**, **Instructions**, **Exit**)
- Two-player gameplay (`Player X` vs `Player O`) on a 3×3 grid
- Numbered grid positions (`1–9`) for intuitive move selection
- Input validation for non-numeric inputs, out-of-range numbers, and occupied cells
- Automatic winner detection across all 3 rows, 3 columns, and 2 diagonals
- Automatic draw detection when all 9 cells are filled without a winner
- Persistent score tracking for `Player X` and `Player O` across multiple rounds

## Program Structure
| Function | Purpose |
| :--- | :--- |
| `main()` | Displays the main menu and handles user navigation |
| `playGame()` | Manages a single match, player turns, move validation, and score updates |
| `initializeBoard()` | Resets the 3×3 board cells to `'1'` through `'9'` |
| `displayBoard()` | Renders the current 3×3 board state in the console |
| `checkWinner()` | Evaluates rows, columns, and diagonals for three matching symbols |
| `checkDraw()` | Checks if all positions on the board are occupied |
| `instructions()` | Prints the game rules and controls |

## How to Compile and Run

### Windows (MinGW / GCC)
```bash
gcc -Wall main.c -o game.exe
game.exe