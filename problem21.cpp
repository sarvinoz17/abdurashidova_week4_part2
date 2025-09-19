#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January there is: New Year, 1 January" << endl;
            break;
        case 2:
            cout << "In February there is: no national holidays" << endl;
            break;
        case 3:
            cout << "In March there is:" << endl;
            cout << " - International Women's Day, 8 March" << endl;
            cout << " - Navruz, 21 March" << endl;
            break;
        case 4:
            cout << "In April there is: no national holidays" << endl;
            break;
        case 5:
            cout << "In May there is: Remembrance Day, 9 May" << endl;
            break;
        case 6:
            cout << "In June there is: no national holidays" << endl;
            break;
        case 7:
            cout << "In July there is: no national holidays" << endl;
            break;
        case 8:
            cout << "In August there is: no national holidays" << endl;
            break;
        case 9:
            cout << "In September there is: Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is: Teachers' and Mentors' Day, 1 October" << endl;
            break;
        case 11:
            cout << "In November there is: no national holidays" << endl;
            break;
        case 12:
            cout << "In December there is: Constitution Day, 8 December" << endl;
            break;
        default:
            cout << "Error: Invalid month number!" << endl;
    }

    cout << "Note: Ramadan Hayit and Kurban Hayit dates change every year." << endl;

    return 0;
}