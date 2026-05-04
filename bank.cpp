#include <iostream>

using namespace std;

int main() {
    double balance = 0.0;
    int choice;
    double amount;

    do {
        cout << "--- Simple Bank System ---" << endl;
        cout << "1. Deposit Money" << endl;
        cout << "2. Withdraw Money" << endl;
        cout << "3. Check Balance" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                balance += amount;
                cout << "Success!" << endl;
                break;
            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount <= balance) {
                    balance -= amount;
                    cout << "Success!" << endl;
                } else {
                    cout << "Not enough balance!" << endl;
                }
                break;
            case 3:
                cout << "Your current balance is: $" << balance << endl;
                break;
            case 4:
                cout << "Thank you for using our bank!" << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
        cout << "--------------------------" << endl;
    } while (choice != 4);

    return 0;
}
