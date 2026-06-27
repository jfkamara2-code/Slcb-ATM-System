#include "SlcbATM.h"
#include <iostream>

int main() {
    SlcbATM atm;

    // Continuous loop for standard machine runtime environment
    while (true) {
        if (atm.showLoginWindow()) {
            atm.showMenuWindow();
        }
        std::cout << "\n\n=== Terminal Resetting for Next Customer ===\n\n" << std::endl;
    }

    return 0;
}
