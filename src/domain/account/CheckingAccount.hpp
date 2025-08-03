#ifndef CHECKINGACCOUNT_HPP
#define CHECKINGACCOUNT_HPP

#include "Account.hpp"

class CheckingAccount : public Account {
    double overdraftLimit;
public:
    CheckingAccount(std::string accNum, std::string name, double bal, double limit);
    bool withdraw(double amount) override;
    std::string serialize() const override;
};

#endif