#include <iostream>
using namespace std;

int main() {
    int day;
    cout << "Enter day number (1-7): ";
    cin >> day;

    if (day == 1) cout << "Monday";
    if (day == 2) cout << "Tuesday";
    if (day == 3) cout << "Wednesday";
    if (day == 4) cout << "Thursday";
    if (day == 5) cout << "Friday";
    if (day == 6) cout << "Saturday";
    if (day == 7) cout << "Sunday";

    if (day < 1 || day > 7)
        cout << "Invalid day number!";

    return 0;
}