#ifndef SLCBATM_H
#define SLCBATM_H

#include "Account.h"
#include <vector>

class SlcbATM {
private:
    std::vector<Account> database;
    Account* currentAccount;

    // Helper to validate credentials
    Account* authenticateUser(const std::string& accNum, const std::string& enteredPin);

public:
    SlcbATM();
    bool showLoginWindow();
    void showMenuWindow();
};

#endif // SLCBATM_H
