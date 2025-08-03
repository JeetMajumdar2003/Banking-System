#include "CheckingAccount.hpp"

CheckingAccount::CheckingAccount(std::string accNum, std::string name, double bal, double limit)
    : Account(accNum, name, bal), overdraftLimit(limit) {}

bool CheckingAccount::withdraw(double amount) {
    if (amount <= 0 || amount > balance + overdraftLimit) return false;
    balance -= amount;
    return true;
}

std::string CheckingAccount::serialize() const {
    return accountNumber + "," + holderName + "," + std::to_string(balance) + ",Checking," + std::to_string(overdraftLimit);
}