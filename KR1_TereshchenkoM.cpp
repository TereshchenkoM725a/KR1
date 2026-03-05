#include <iostream>
using namespace std;

int main() {
    int x, y, z;

    cout << "Введіть три числа: ";
    cin >> x >> y >> z;

    int min1, min2;

    if (x <= y && x <= z) {
        min1 = x;
        if (y <= z)
            min2 = y;
        else
            min2 = z;
    }
    else if (y <= x && y <= z) {
        min1 = y;
        if (x <= z)
            min2 = x;
        else
            min2 = z;
    }
    else {
        min1 = z;
        if (x <= y)
            min2 = x;
        else
            min2 = y;
    }

    cout << "Різниця двох найменших чисел: " << (min2 - min1) << endl;

    return 0;
}