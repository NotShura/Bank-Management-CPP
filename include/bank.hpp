#ifndef BANK_HPP
#define BANK_HPP

#include <string>
#include <vector>

// Account class to hold individual data
class Account {
public:
    int accountNumber;
    std::string name;
    double balance;

    Account(int accNum, std::string accName, double initialBalance);
};

// Bank class to manage the collection of accounts and File I/O
class Bank {
private:
    std::vector<Account> accounts;
    const std::string dataFile = "data/accounts.txt";

    void loadFromFile();
    void saveToFile();

public:
    Bank();
    void createAccount(std::string name, double initialDeposit);
    void deposit(int accNum, double amount);
    void withdraw(int accNum, double amount);
    void displayAccount(int accNum) const;
    void listAllAccounts() const;
};

#endif