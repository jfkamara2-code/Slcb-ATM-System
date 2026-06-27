#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>

class Account {
private:
    std::string accountUser;
    std::string accountNumber;
    std::string pin;
    double balance;

public:
    // Constructor
    Account(std::string user, std::string accNum, std::string p, double bal);

    // Getters
    std::string getAccountNumber() const;
    std::string getPin() const;
    std::string getUserName() const;
    double getBalance() const;

    // Methods
    void withdraw(double amount);
};

#endif // ACCOUNT_H
