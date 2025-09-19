#include <iostream>

using namespace std;

int main() {
    srand(time(0));

    int number = rand();
    int guess;

    cout << "Son juft bo'lsa 0, toq bo'lsa 1 deb o'ylang: ";
    cin >> guess;

    if (number % 2 == 0) {
        cout << "Chiqqan son: " << number << " (Juft)" << endl;
        if (guess == 0) {
            cout << "To'g'ri topdingiz!" << endl;
        } else {
            cout << "Noto'g'ri topdingiz." << endl;
        }
    } else {
        cout << "Chiqqan son: " << number << " (Toq)" << endl;
        if (guess == 1) {
            cout << "To'g'ri topdingiz!" << endl;
        } else {
            cout << "Noto'g'ri topdingiz." << endl;
        }
    }

    return 0;
}