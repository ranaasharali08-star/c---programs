#include <iostream>
using namespace std;

int totalDigits(int number) {
    if (number == 0) {
        return 1;          // 0 has one digit
    }

    if (number < 0) {
        number = -number;  // ignore the minus sign
    }

    int count = 0;
    while (number > 0) {
        number /= 10;      // remove the last digit
        count++;
    }

    return count;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Total digits = " << totalDigits(num) << endl;
    return 0;
}
