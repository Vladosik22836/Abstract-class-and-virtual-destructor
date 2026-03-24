#include "Date.h"

int main() {
    Date d1(28, 2, 2024);
    Date d2;

    cin >> d2;

    ++d1;
    cout << "d1: " << d1 << endl;

    d2 += 5;
    cout << "d2: " << d2 << endl;

    if (d1 > d2)
        cout << "d1 > d2\n";
    else
        cout << "d1 <= d2\n";

    return 0;
}