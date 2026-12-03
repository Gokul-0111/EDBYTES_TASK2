# EDBYTES_TASK2
Completed Milestone 2 – Number Guessing Game using C++17.  Implemented a fixed target, input validation, high/low/correct hints, and an accepted-attempt counter.  Tested successful execution and invalid inputs. Included the source code, compilation instructions, sample output, and learning summary.  Please review my submission.
# Number Guessing Game – C++

## About the Project

As part of my EdBytes C++ Programming Internship, I developed a simple Number Guessing Game using C++.

In this game, the target number is fixed as 42. The user has to guess the correct number within the range of 1 to 100. Whenever the user enters a guess, the program gives a hint to say whether the guess is too high or too low. It also counts the number of valid attempts taken to find the correct number.

## Features

- The target number is fixed at 42.
- Accepts guesses between 1 and 100.
- Displays a hint if the guess is too high or too low.
- Shows a message when the correct number is guessed.
- Counts the total number of valid attempts.
- Handles invalid inputs such as letters and numbers outside the given range.

## Language and Tools

- C++
- C++17
- VS Code / Online C++ Compiler
- GCC Compiler

## How to Run the Program

First, compile the program using:

```bash
g++ -std=c++17 main.cpp -o guessing_game
```

Then run it using:

```bash
./guessing_game
```

For Windows:

```bash
guessing_game.exe
```

## Sample Output

```text
Guess 1-100: 20
Too low! Try again.
Guess 1-100: 60
Too high! Try again.
Guess 1-100: 42
Correct! You guessed the number.
Total attempts: 3
```

## Testing

I tested the program with different inputs to make sure it works correctly.

- Entering a number smaller than 42 displays a low hint.
- Entering a number greater than 42 displays a high hint.
- Entering 42 displays the correct message.
- Entering letters displays an invalid input message.
- Entering numbers outside the range 1–100 displays an out-of-range message.

Invalid inputs are not counted as valid attempts.

## What I Learned

While working on this project, I got more practice with while loops, if-else conditions, and taking input from users. I also understood how to handle invalid inputs using `cin.clear()` and `cin.ignore()`.

This project helped me improve my logical thinking and understand how to combine different C++ concepts to build a small working program.

## Conclusion

Overall, this was a useful learning experience. I enjoyed building the guessing game and understanding how loops, conditions, and input validation work together in a real program.

**Internship:** EdBytes  
**Task:** Milestone 2 – Number Guessing Game
