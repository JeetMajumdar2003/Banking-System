#include "Account.hpp"
#include <iostream>
#include <iomanip>

Account::Account(std::string accNum, std::string name, double bal)
    : accountNumber(accNum), holderName(name), balance(bal) {}

bool Account::deposit(double amount) {
    if (amount <= 0) return false;
    balance += amount;
    return true;
}

bool Account::withdraw(double amount) {
    if (amount <= 0 || amount > balance) return false;
    balance -= amount;
    return true;
}

void Account::display() const {
    std::cout << "Account Number: " << accountNumber << "\n"
              << "Holder Name: " << holderName << "\n"
              << "Balance: $" << std::fixed << std::setprecision(2) << balance << "\n";
}

std::string Account::serialize() const {
    return accountNumber + "," + holderName + "," + std::to_string(balance) + ",Base";
}