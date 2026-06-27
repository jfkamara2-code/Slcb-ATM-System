#include "Account.h"
#include <iostream>
#include <iomanip>


Account::Account(std::string user, std::string accNum, std::string p, double bal) {
    accountUser = user;
    accountNumber = accNum;
    pin = p;
    balance = bal;
}

std::string Account::getAccountNumber() const { return accountNumber; }
std::string Account::getPin() const { return pin; }
std::string Account::getUserName() const { return accountUser; }
double Account::getBalance() const { return balance; }

void Account::withdraw(double amount) {
    if (amount <= balance) {
        balance -= amount;
        std::cout << "\n[SUCCESS] Please take your cash: Nle" << std::fixed << std::setprecision(2) << amount << std::endl;
    } else {
        std::cout << "\n[ERROR] Insufficient funds available." << std::endl;
    }
}
