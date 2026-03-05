#include <iostream>
using namespace std;

int main() {
    int i = 100;

    cout << "Трьохцифрові числа, що діляться на 9:\n";

    while (i <= 999) {
        if (i % 9 == 0) {
            cout << i << " ";
        }
        i++;
    }

    return 0;
}
