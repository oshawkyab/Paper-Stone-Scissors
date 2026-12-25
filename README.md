# ✊ Rock Paper Scissors Game (C++)

A console-based **Rock Paper Scissors** game developed using C++. The player competes against the computer across multiple rounds, with randomly generated computer choices and automatic winner detection.

## ✨ Features

- Choose the number of rounds (1–10).
- Play against the computer.
- Computer choices are randomly generated.
- Automatic winner detection for each round.
- Tracks player wins, computer wins, and draws.
- Displays round results immediately.
- Displays final game statistics.
- Option to play again.

## 🛠️ Technologies Used

- C++
- Structs
- Enums
- Functions
- Arrays
- Loops and Conditions
- Switch Statements
- Random Number Generation

## 🚀 How to Run the Game

### 1. Clone the Repository

```bash
git clone https://github.com/oshawkyab/Paper-Stone-Scissors.git
```

### 2. Navigate to the Project Folder

```bash
cd Paper-Stone-Scissors
```

### 3. Compile the Source Code

Make sure you have a C++ compiler installed, such as GCC (g++).

```bash
g++ main.cpp -o RockPaperScissors
```

### 4. Run the Game

**Windows:**

```bash
RockPaperScissors.exe
```

**Linux / macOS:**

```bash
./RockPaperScissors
```

## 🎮 How to Play

### Step 1: Choose the Number of Rounds

Enter the number of rounds you want to play (from 1 to 10).

### Step 2: Make Your Choice

In each round, choose one of the following options:

| Option | Choice |
|---|---|
| 1 | Paper 📄 |
| 2 | Stone 🪨 |
| 3 | Scissors ✂️ |

The computer will automatically select a random choice.

### Step 3: Understand the Game Rules

The winner is determined according to the following rules:

| Player Choice | Computer Choice | Winner |
|---|---|---|
| Stone | Scissors | Player |
| Stone | Paper | Computer |
| Paper | Stone | Player |
| Paper | Scissors | Computer |
| Scissors | Paper | Player |
| Scissors | Stone | Computer |
| Same Choice | Same Choice | Draw |

### Step 4: View Round Results

After each round, the game displays:

- Player's choice.
- Computer's choice.
- Round winner.

### Step 5: View Final Game Results

After completing all rounds, the game displays:

- Total number of rounds.
- Player's wins.
- Computer's wins.
- Number of draws.
- Final game winner.

**Winning Rule:**
- The player wins if they win more rounds than the computer.
- The computer wins if it wins more rounds than the player.
- The game ends in a draw if both have the same number of wins.

### Step 6: Play Again

After the game ends, enter:

- `Y` to start a new game.
- `N` to exit.

## 📚 What I Practiced

Through this project, I practiced:

- Using Enums to represent game choices and winners.
- Using Structs to organize round and game data.
- Breaking down problems into reusable functions.
- Implementing game logic using Switch Statements and Conditions.
- Generating random computer choices.
- Tracking and updating scores across multiple rounds.
- Separating game logic from displaying results.

## 👨‍💻 Author

Developed as a C++ programming practice project while learning programming fundamentals and problem-solving.

---

⭐ If you like this project, feel free to give it a star!