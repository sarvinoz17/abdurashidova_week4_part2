#include <iostream>
using namespace std;

int main() {
    int today, daysAfter, futureDay;

    cout << "Enter today's day (0=Sunday, 1=Monday, ..., 6=Saturday): ";
    cin >> today;

    cout << "Enter the number of days after today: ";
    cin >> daysAfter;

    futureDay = (today + daysAfter) % 7;

    cout << "Today is ";
    if (today == 0) cout << "Sunday";
    if (today == 1) cout << "Monday";
    if (today == 2) cout << "Tuesday";
    if (today == 3) cout << "Wednesday";
    if (today == 4) cout << "Thursday";
    if (today == 5) cout << "Friday";
    if (today == 6) cout << "Saturday";

    cout << " and the future day is ";

    if (futureDay == 0) cout << "Sunday";
    if (futureDay == 1) cout << "Monday";
    if (futureDay == 2) cout << "Tuesday";
    if (futureDay == 3) cout << "Wednesday";
    if (futureDay == 4) cout << "Thursday";
    if (futureDay == 5) cout << "Friday";
    if (futureDay == 6) cout << "Saturday";

    return 0;
}