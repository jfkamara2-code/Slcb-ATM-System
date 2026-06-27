#include "SlcbATM.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Constructor initializes system database with sample clients
SlcbATM::SlcbATM() {
    currentAccount = nullptr;
    database.push_back(Account("Foday Kamara", "12345", "9999", 1500.50));
    database.push_back(Account("Alice Koroma", "67890", "1234", 450.00));
}

// Authentication lookup
Account* SlcbATM::authenticateUser(const string& accNum, const string& enteredPin) {
    for (size_t i = 0; i < database.size(); ++i) {
        if (database[i].getAccountNumber() == accNum && database[i].getPin() == enteredPin) {
            return &database[i];
        }
    }
    return nullptr;
}

// Display Login Interface
bool SlcbATM::showLoginWindow() {
    string accNum, enteredPin;
    cout << "===========================================" << endl;
    cout << "    WELCOME TO SIERRA LEONE COMMERCIAL BANK " << endl;
    cout << "===========================================" << endl;
    cout << ">> LOGIN REQUIRED <<" << endl;
    cout << "Enter Account Number: ";
    cin >> accNum;
    cout << "Enter Secret PIN/ID: ";
    cin >> enteredPin;

    currentAccount = authenticateUser(accNum, enteredPin);

    if (currentAccount != nullptr) {
        cout << "\n[✔] Authentication Successful! Welcome, " << currentAccount->getUserName() << ".\n" << endl;
        return true;
    } else {
        cout << "\n[✘] Invalid Account Number or PIN. Please try again.\n" << endl;
        return false;
    }
}

// Display Main Menu Options (Excluding Deposits)
void SlcbATM::showMenuWindow() {
    int choice = 0;

    while (choice != 3) {
        cout << "===========================================" << endl;
        cout << "               SLCB ATM SYSTEM             " << endl;
        cout << "===========================================" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Withdraw Cash" << endl;
        cout << "3. Exit" << endl;
        cout << "-------------------------------------------" << endl;
        cout << "Please select an option (1-3): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nAccount Owner: " << currentAccount->getUserName() << endl;
                cout << "Current Balance: SLE " << fixed << setprecision(2) << currentAccount->getBalance() << "\n" << endl;
                break;

            case 2: {
                double amount;
                cout << "\nEnter amount to withdraw: SLE ";
                cin >> amount;
                if (amount <= 0) {
                    cout << "[ERROR] Invalid amount entered.\n" << endl;
                } else {
                    currentAccount->withdraw(amount);
                }
                break;
            }

            case 3:
                cout << "\nThank you for banking with SLCB. Goodbye!" << endl;
                currentAccount = nullptr;
                break;

            default:
                cout << "\n[ERROR] Invalid option selected. Please choose 1, 2, or 3.\n" << endl;
        }

        if (choice != 3) {
            cout << "\nPress Enter to return to the main menu...";
            cin.ignore();
            cin.get();
        }
    }
}
