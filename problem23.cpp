#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int rank, suit;

    srand(time(0));

    rank = rand() % 13 + 1;

    suit = rand() % 4 + 1;

    if (rank == 1)
        cout << "Ace";
    else if (rank == 11)
        cout << "Jack";
    else if (rank == 12)
        cout << "Queen";
    else if (rank == 13)
        cout << "King";
    else
        cout << rank;

    cout << " of ";

    if (suit == 1)
        cout << "Clubs";
    else if (suit == 2)
        cout << "Diamonds";
    else if (suit == 3)
        cout << "Hearts";
    else
        cout << "Spades";

    cout << endl;

    return 0;
}