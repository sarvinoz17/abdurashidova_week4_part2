#include <iostream>
#include <cstdlib>
using namespace std;

int main() {

    srand(time(0));

    int number = rand() % 90 + 10;

    int guess;
    cout << "Enter your prediction (two-digit number): ";
    cin >> guess;

    cout << "Generated number: " << number << endl;

    if (guess == number) {
        cout << "Accuracy: 100%" << endl;
    }
    else {
        int numberTens = number / 10;
        int numberOnes = number % 10;
        int guessTens = guess / 10;
        int guessOnes = guess % 10;

        if (guessTens == numberTens  guessTens == numberOnes
            guessOnes == numberTens || guessOnes == numberOnes) {
            cout << "Accuracy: 50%" << endl;
            }
        else {
            cout << "Accuracy: 0%" << endl;
        }
    }

    return 0;
}