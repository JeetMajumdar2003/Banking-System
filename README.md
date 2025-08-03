# Banking System (C++)

A modular, console-based banking system written in C++. Demonstrates object-oriented design, file I/O, and basic banking operations with a clean, extensible architecture.

## Features

- **Account Management**: Create new accounts with unique account numbers and holder names.
- **Deposit & Withdraw**: Deposit to and withdraw from accounts with validation.
- **Transfer**: Transfer funds between accounts.
- **Transaction History**: View transaction history for each account.
- **View All Accounts**: Display details of all accounts.
- **Persistent Storage**: Accounts are saved to and loaded from a file (`accounts.txt`).
- **Transaction Logging**: Transactions are logged in a separate file (`transactions.txt`).
- **Cross-Platform**: Build scripts for both Windows (Batch) and cross-platform (Makefile).

## Project Structure

```
BankingSystem/
├── src/
│   ├── main.cpp
│   ├── app/
│   │   ├── Bank.cpp
│   │   └── Bank.hpp
│   └── domain/
│       ├── account/
│       │   ├── Account.cpp
│       │   ├── Account.hpp
│       │   ├── CheckingAccount.cpp
│       │   ├── CheckingAccount.hpp
│       │   ├── SavingsAccount.cpp
│       │   └── SavingsAccount.hpp
│       └── transaction/
│           ├── TransactionHistory.cpp
│           └── TransactionHistory.hpp
├── data/
│   ├── accounts.txt
│   └── transactions.txt
├── BankApp.exe
├── build.bat
├── Makefile
└── README.md
```

## How to Build & Run

### Windows (Batch Script)

1. **Open** a terminal in the project directory.
2. **Run** the batch script:
   ```sh
   .\build.bat
   ```
   This will compile the project and produce the `BankApp` executable.

### Cross-Platform (Makefile)

1. **Ensure** you have `make` and `g++` installed and available in your PATH.
2. **Open** a terminal in the project directory.
3. **Run**:
   ```sh
   make
   ```
   This will use the provided `Makefile` to build the project and produce the `BankApp` executable.

### Manual Build (g++)

1. **Clone or Download** the repository.
2. **Compile** using g++ (C++17+):
   ```sh
   g++ -std=c++17 src/main.cpp src/app/Bank.cpp src/domain/account/Account.cpp src/domain/account/SavingsAccount.cpp src/domain/account/CheckingAccount.cpp src/domain/transaction/TransactionHistory.cpp -o BankApp
   ```
3. **Run** the executable:
   ```sh
   ./BankApp
   ```

## Usage

- Follow the on-screen menu to create accounts, deposit, withdraw, transfer, and view transactions.
- Data is automatically loaded from and saved to `data/accounts.txt` and `data/transactions.txt` in the project directory.

## Performance & Code Quality

- Efficient data structures for account lookup and transaction management.
- Input validation and error handling for robust operation.
- Modular, maintainable code following clean architecture principles.

## Contributing

Contributions are welcome! Please open issues or submit pull requests for improvements, bug fixes, or new features ideas.

## License

This project is for educational purposes. Feel free to use and modify it as needed.

