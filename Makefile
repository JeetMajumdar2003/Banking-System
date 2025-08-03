CXX = g++
CXXFLAGS = -std=c++17
SRC = src/main.cpp src/app/Bank.cpp src/domain/account/Account.cpp src/domain/account/SavingsAccount.cpp src/domain/account/CheckingAccount.cpp src/domain/transaction/TransactionHistory.cpp
OUT = BankApp

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(OUT)