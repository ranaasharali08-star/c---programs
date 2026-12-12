#include <iostream>
using namespace std;

void displayFibonacci(int length) {
    long long a = 0, b = 1;

    for (int i = 1; i <= length; i++) {
        cout << a << " ";
        long long next = a + b;   // next term is the sum of the previous two
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int length;
    cout << "Enter the length of Fibonacci series: ";
    cin >> length;

    cout << "Fibonacci Series: ";
    displayFibonacci(length);

    return 0;
}
