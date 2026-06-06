#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int target = rand() % 100 + 1;
    int guess;

    cout << "Number Guessing Game" << endl;
    cout << "I have picked a number between 1 and 100. Try to guess it!" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess < target)
            cout << "Too low. Try again." << endl;
        else if (guess > target)
            cout << "Too high. Try again." << endl;
        else
            cout << "Correct! Well done!" << endl;

    } while (guess != target);

    return 0;
}
