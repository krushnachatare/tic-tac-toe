# Tic-Tac-Toe in C++

A simple console-based Tic-Tac-Toe game developed using C++.

## About the Project

This project implements the classic Tic-Tac-Toe game for two players. Players take turns placing their symbols (X and O) on a 3×3 board. The game checks for winning combinations and draws.

## Features

- Two-player gameplay
- Interactive 3×3 game board
- Input validation
- Prevention of occupied-position selections
- Win and draw detection

## Technologies Used

- C++
- Standard Template Library (iostream)

## How to Run

**1. Clone the repository**

```bash
git clone YOUR_REPOSITORY_URL
```

**2. Navigate to the project directory**

```bash
cd Tic-Tac-Toe
```

**3. Compile the program**

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic main.cpp -o game
```

**4. Run the game**

Windows:

```bash
.\game.exe
```

Linux/macOS:

```bash
./game
```

## How to Play

1. Two players participate: Player 1 (X) and Player 2 (O).
2. Enter a position between 1 and 9.
3. Players take turns placing their symbols.
4. The first player to get three symbols in a row, column, or diagonal wins.
5. If all positions are filled without a winner, the game ends in a draw.

## Learning Outcomes

This project helped me practice:

- C++ functions and modular programming
- 2D arrays
- Loops and conditional statements
- Input validation
- Game logic and state management

---

Developed as a beginner C++ project.
