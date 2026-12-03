
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int target = 42;
    int guess = 0;
    int attempts = 0;

    while (true) {
        cout << "Guess 1-100: ";

        if (!(cin >> guess)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Use a number\n";
            continue;
        }

        if (guess < 1 || guess > 100) {
            cout << "Out of range\n";
            continue;
        }
        attempts++;
        if (guess < target) {
            cout << "Too low! Try again.\n";
        }
        else if (guess > target) {
            cout << "Too high! Try again.\n";
        }
        else {
            cout << "Correct! You guessed the number.\n";
            cout << "Total attempts: " << attempts << endl;
            break;
        }
    }

    return 0;
}


//SAMPLE OUTPUT:
//Guess 1-100: 20
//Too low! Try again.
//(
//Guess 1-100: 60
//Too high! Try again.

//Guess 1-100: 42
//Correct! You guessed the number.
//Total attempts: 3)
