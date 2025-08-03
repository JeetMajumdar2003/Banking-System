#include "TransactionHistory.hpp"
#include <iostream>
#include <fstream>

void TransactionHistory::log(std::string accNum, std::string type, double amount) {
    logs.push_back(accNum + "," + type + "," + std::to_string(amount));
}

void TransactionHistory::show() const {
    for (const auto& log : logs) {
        std::cout << log << "\n";
    }
}

void TransactionHistory::saveToFile(const std::string& filename) const {
    std::ofstream out(filename);
    for (const auto& log : logs) {
        out << log << "\n";
    }
}