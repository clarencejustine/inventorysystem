#include <iostream>
using namespace std;

int main() {

    string donuts[5] = {
        "Caviar Chocolate",
        "Chocobutzy",
        "Alcapone",
        "Cheese Cakelicious",
        "Glazzy"
    };

    int price[5] = {60, 55, 65, 50, 45};
    int stock[5] = {10, 8, 12, 6, 9};

    int choice;

    while (true) {
        cout << "\n=== DONUT POS SYSTEM ===\n";
        cout << "1. Show Menu\n";
        cout << "2. Add Stock\n";
        cout << "3. Buy Donut\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n-- MENU --\n";
            for (int i = 0; i < 5; i++) {
                cout << i + 1 << ". " << donuts[i]
                     << " - Stock: " << stock[i]
                     << " - Price: ₱" << price[i] << endl;
            }

        } else if (choice == 2) {
            int item, amount;
            cout << "\nWhich donut to add stock? (1-5): ";
            cin >> item;
            cout << "How many to add: ";
            cin >> amount;

            stock[item - 1] += amount;
            cout << "Stock added!\n";

        } else if (choice == 3) {
            int item, amount;

            cout << "\nWhich donut to buy? (1-5): ";
            cin >> item;

            cout << "How many to buy: ";
            cin >> amount;

            if (amount <= stock[item - 1]) {
                stock[item - 1] -= amount;
                cout << "Purchase successful!\n";
            } else {
                cout << "Not enough stock!\n";
            }

        } else if (choice == 4) {
            cout << "Goodbye!\n";
            break;

        } else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}