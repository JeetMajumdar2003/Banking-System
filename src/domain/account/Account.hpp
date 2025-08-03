#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include <string>

class Account {
protected:
    std::string accountNumber;
    std::string holderName;
    double balance;
public:
    Account(std::string accNum, std::string name, double bal);
    virtual bool deposit(double amount);
    virtual bool withdraw(double amount);
    virtual void display() const;
    virtual std::string serialize() const;
    virtual ~Account() {}
};

#endif