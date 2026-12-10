# Math Quiz (C++)

A console math quiz game written in C++. Choose how many questions to answer,
the difficulty level, and the type of operation. At the end you get a PASS or FAIL result with your score.

## Features

- 1 to 10 questions per game
- Four difficulty levels: Easy, Medium, Hard, Mix
- Operations: Add, Subtract, Multiply, Divide, or Mix of all
- Immediate feedback after each answer, with the correct answer shown when you are wrong
- Final summary: number of questions, level, operation type, right and wrong answers
- Play again without restarting the program
- Console color and sound change based on the result

## How to play

1. Enter the number of questions (1 to 10).
2. Choose a level: `1` Easy, `2` Medium, `3` Hard, `4` Mix.
3. Choose an operation: `1` Add, `2` Sub, `3` Mul, `4` Div, `5` Mix.
4. Answer each question. You pass if your right answers are at least equal to your wrong answers.
5. Type `Y` to play again or anything else to exit.

## How to run

1. Open `Math Quiz Project.sln` in Visual Studio (use your real file name).
2. Build and run the project (Ctrl + F5).

## Notes

- **Windows only.** It uses `system("cls")` and `system("color ...")`.
- Known limitations: typing letters instead of numbers can break input,
  and division answers that are not whole numbers (like 10 / 3) are hard to match exactly.

## Concepts practiced

Structs, enums, switch statements, functions, pass by reference, random numbers, and loops.