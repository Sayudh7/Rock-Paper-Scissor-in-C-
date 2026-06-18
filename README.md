# 🎮 Rock Paper Scissors (C++)

A simple terminal-based Rock Paper Scissors game built in C++. Play against the computer, keep track of scores, and enjoy multiple rounds of gameplay.

## Features

- Play against a computer opponent
- Randomized computer choices
- Score tracking system
- Input validation
- Multiple rounds
- Final winner announcement

## Requirements

- C++ compiler (GCC, G++, MSVC, Clang, etc.)

## How to Compile and Run

### Using g++

```bash
g++ rock_paper_scissors.cpp -o rps
./rps
```

### On Windows

```bash
g++ rock_paper_scissors.cpp -o rps.exe
rps.exe
```

## How to Play

1. Choose:
   - 1 for Rock
   - 2 for Paper
   - 3 for Scissors
2. The computer will make a random choice.
3. The winner of the round is determined using the classic rules:
   - Rock beats Scissors
   - Scissors beats Paper
   - Paper beats Rock
4. Scores are updated after each round.
5. Continue playing until you choose to quit.

## Example

```text
===== ROCK PAPER SCISSORS =====

1. Rock
2. Paper
3. Scissors
Enter your choice (1-3): 1

You chose: Rock
Computer chose: Scissors

Result: You win this round!

Scoreboard
You: 1 | Computer: 0
```

## Learning Concepts

This project demonstrates:

- Variables and data types
- Conditional statements
- Loops
- Arrays
- Random number generation
- User input handling
- Basic game logic

## License

This project is open source and available under the MIT License.
