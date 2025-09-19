#include <iostream>
using namespace std;

int main() {
    char lang;
    cout << "Choose a language for greeting:, u - Uzbek, e - English, r - Russian, g - German" << endl;
    cin >> lang;

    switch(lang) {
        case 'u':
            cout << "Assalomu alaykum!" << endl;
            break;
        case 'e':
            cout << "Hello!" << endl;
            break;
        case 'r':
            cout << "Privet!" << endl;
            break;
        case 'g':
            cout << "Hallo!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}