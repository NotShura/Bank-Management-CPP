# Bank Management System (C++)

A robust, account-based management tool designed using **Object-Oriented Programming**. The design guarantees data integrity with file storage localized to each system.

## Key Features
- **State Management**: Employs use of `fstream` to store and retrieve accounts data from an local `accounts.txt` file.

- **Stringent OOP Paradigms**: Implements strict principles of Object Oriented Programming by adopting a class based structure and dividing the interface and

- "Transaction Integrity," where data in the blockchain gets automatically synchronized with "storage layer" after each deposit/withdrawal transaction.

## Technical Stack
- **Language:** C++

- **Storage**: Flat file database (CSV format.

- **Topics**: File I/O, Error Handling, Vector Serialization.
## Build & Run

```powershell
# Create necessary directories
mkdir data bin

# Compile
g++ -std=c++17 -I include src/main.cpp src/bank.cpp -o bin/bank.exe

# Run
./bin/bank.exe