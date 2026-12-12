#include <iostream>
using namespace std;

int main() {
    double price;

    while (true) {
        cout << "Enter total price: ";
        cin >> price;

        if (price == 500) {
            price = price - (price * 0.05);   // 5% discount
            cout << "Updated price: " << price << "$" << endl;
        }
    }

    return 0;
}
