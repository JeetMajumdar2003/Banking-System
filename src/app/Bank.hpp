#ifndef BANK_HPP
#define BANK_HPP

#include <map>
#include <string>
#include "../domain/account/Account.hpp"
#include "../domain/account/SavingsAccount.hpp"
#include "../domain/account/CheckingAccount.hpp"
#include "../domain/transaction/TransactionHistory.hpp"

class Bank {
    std::map<std::string, Account*> accounts;
    TransactionHistory history;
public:
    ~Bank();
    void loadAccounts(const std::string& filename);
    void saveAccounts(const std::string& filename);
    void createAccount();
    void deposit();
    void withdraw();
    void transfer();
    void showAllAccounts();
    void showTransactions();
};

#endif