# Math Quiz (C++)

A console math quiz game. Choose how many questions to answer, how hard they are and which operation to practice. At the end you get a PASS or FAIL result with your score.

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Windows](https://img.shields.io/badge/Windows-console-555555?style=flat-square)

## Example

```text
Questions [2/3]

10
2  *

------------
21
Wrong Answer :-(
The right answer is: 20
```

```text
--------------------------------------

        Final Result is PASS :-)

--------------------------------------

Number of Questions: 3
Questions Level    : Easy
OpType             : multiply
Number of Right Answers: 2
Number of Wrong Answers: 1
```

## Features

- 1 to 10 questions per game
- Four levels: Easy (1 to 10), Medium (11 to 50), Hard (51 to 100) and Mix
- Add, subtract, multiply, divide, or a mix of all four
- Feedback after each answer, with the right answer shown when you are wrong
- Color and sound that change with the result
- Play again without restarting

## How to run

1. Clone the project:
   ```bash
   git clone https://github.com/peacemaker21k/math-quiz-game-cpp.git
   ```
2. Open `Math Quizz Game.slnx` in Visual Studio.
3. Press `Ctrl + F5`.

It runs on Windows only, because it uses `system("cls")` and `system("color")`.

## How the code is organized

| Part | What it does |
| :-- | :-- |
| `enQuestionLevel`, `enOperationType` | Enums that name the menu options |
| `strUserInput`, `strAnswersCounter` | Structs that hold the player's choices and score |
| `questionCard()` | Shows one question, checks the answer and updates the score |
| `playMathGame()` | Runs one full game |
| `startGame()` | Repeats the game until the player stops |

## Known issues

- [ ] Typing a letter instead of a number makes the input loop forever
- [ ] Division answers that are not whole numbers, like 10 / 3, are hard to match exactly

## What I practiced

Functions, structs, enums, `switch`, pass by reference, loops and random numbers.

This was a project from the [Programming Advices](https://programmingadvices.com) problem-solving course.
