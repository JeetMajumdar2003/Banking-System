#ifndef TRANSACTIONHISTORY_HPP
#define TRANSACTIONHISTORY_HPP

#include <vector>
#include <string>

class TransactionHistory {
    std::vector<std::string> logs;
public:
    void log(std::string accNum, std::string type, double amount);
    void show() const;
    void saveToFile(const std::string& filename) const;
};

#endif