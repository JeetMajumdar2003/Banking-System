#ifndef SAVINGSACCOUNT_HPP
#define SAVINGSACCOUNT_HPP

#include "Account.hpp"

class SavingsAccount : public Account {
    double interestRate;
public:
    SavingsAccount(std::string accNum, std::string name, double bal, double rate);
    void applyInterest();
    std::string serialize() const override;
};

#endif