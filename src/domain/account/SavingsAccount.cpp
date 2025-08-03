#include "SavingsAccount.hpp"

SavingsAccount::SavingsAccount(std::string accNum, std::string name, double bal, double rate)
    : Account(accNum, name, bal), interestRate(rate) {}

void SavingsAccount::applyInterest() {
    balance += balance * interestRate;
}

std::string SavingsAccount::serialize() const {
    return accountNumber + "," + holderName + "," + std::to_string(balance) + ",Savings," + std::to_string(interestRate);
}