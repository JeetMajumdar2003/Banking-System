#include "./app/Bank.hpp"
#include <iostream>

int main() {
    Bank bank;
    bank.loadAccounts("data/accounts.txt");

    int choice;
    do {
        std::cout << "\n--- Banking System Menu ---\n";
        std::cout << "1. Create Account\n2. Deposit\n3. Withdraw\n4. Transfer\n5. View Transactions\n6. View All Accounts\n7. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: bank.createAccount(); break;
            case 2: bank.deposit(); break;
            case 3: bank.withdraw(); break;
            case 4: bank.transfer(); break;
            case 5: bank.showTransactions(); break;
            case 6: bank.showAllAccounts(); break;
            case 7: bank.saveAccounts("./data/accounts.txt"); break;
            default: std::cout << "Invalid choice.\n";
        }
    } while (choice != 7);

    std::cout << "Thank you for using the Banking System.\n";
    return 0;
}