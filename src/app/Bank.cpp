#include "Bank.hpp"
#include <iostream>
#include <fstream>
#include <sstream>

Bank::~Bank() {
    for (auto& pair : accounts) {
        delete pair.second;
    }
}

void Bank::loadAccounts(const std::string& filename) {
    std::ifstream in(filename);
    std::string line;
    while (std::getline(in, line)) {
        std::stringstream ss(line);
        std::string accNum, name, balStr, type, extra;
        std::getline(ss, accNum, ',');
        std::getline(ss, name, ',');
        std::getline(ss, balStr, ',');
        std::getline(ss, type, ',');
        std::getline(ss, extra, ',');

        double bal = std::stod(balStr);
        if (type == "Savings") {
            double rate = std::stod(extra);
            accounts[accNum] = new SavingsAccount(accNum, name, bal, rate);
        } else if (type == "Checking") {
            double limit = std::stod(extra);
            accounts[accNum] = new CheckingAccount(accNum, name, bal, limit);
        } else {
            accounts[accNum] = new Account(accNum, name, bal);
        }
    }
}

void Bank::saveAccounts(const std::string& filename) {
    std::ofstream out(filename);
    for (const auto& pair : accounts) {
        out << pair.second->serialize() << "\n";
    }
    history.saveToFile("data/transactions.txt");
}

void Bank::createAccount() {
    std::string accNum, name, type;
    double bal, extra;
    std::cout << "Enter account number: ";
    std::cin >> accNum;
    std::cout << "Enter holder name: ";
    std::cin.ignore();
    std::getline(std::cin, name);
    std::cout << "Enter initial balance: ";
    std::cin >> bal;
    std::cout << "Enter account type (Savings/Checking): ";
    std::cin >> type;

    if (type == "Savings") {
        std::cout << "Enter interest rate: ";
        std::cin >> extra;
        accounts[accNum] = new SavingsAccount(accNum, name, bal, extra);
    } else if (type == "Checking") {
        std::cout << "Enter overdraft limit: ";
        std::cin >> extra;
        accounts[accNum] = new CheckingAccount(accNum, name, bal, extra);
    } else {
        accounts[accNum] = new Account(accNum, name, bal);
    }
}

void Bank::deposit() {
    std::string accNum;
    double amount;
    std::cout << "Enter account number: ";
    std::cin >> accNum;
    std::cout << "Enter amount to deposit: ";
    std::cin >> amount;
    if (accounts.count(accNum) && accounts[accNum]->deposit(amount)) {
        history.log(accNum, "Deposit", amount);
        std::cout << "Deposit successful.\n";
    } else {
        std::cout << "Deposit failed.\n";
    }
}

void Bank::withdraw() {
    std::string accNum;
    double amount;
    std::cout << "Enter account number: ";
    std::cin >> accNum;
    std::cout << "Enter amount to withdraw: ";
    std::cin >> amount;
    if (accounts.count(accNum) && accounts[accNum]->withdraw(amount)) {
        history.log(accNum, "Withdraw", amount);
        std::cout << "Withdrawal successful.\n";
    } else {
        std::cout << "Withdrawal failed.\n";
    }
}

void Bank::transfer() {
    std::string fromAcc, toAcc;
    double amount;
    std::cout << "Enter sender account number: ";
    std::cin >> fromAcc;
    std::cout << "Enter receiver account number: ";
    std::cin >> toAcc;
    std::cout << "Enter amount to transfer: ";
    std::cin >> amount;
    if (accounts.count(fromAcc) && accounts.count(toAcc) &&
        accounts[fromAcc]->withdraw(amount) && accounts[toAcc]->deposit(amount)) {
        history.log(fromAcc, "TransferOut", amount);
        history.log(toAcc, "TransferIn", amount);
        std::cout << "Transfer successful.\n";
    } else {
        std::cout << "Transfer failed.\n";
    }
}

void Bank::showAllAccounts() {
    for (const auto& pair : accounts) {
        pair.second->display();
        std::cout << "------------------\n";
    }
}

void Bank::showTransactions() {
    history.show();
}