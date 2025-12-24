#include "../include/bank.hpp"
#include <fstream>
#include <iostream>
#include <sstream>
#include <iomanip>

Account::Account(int accNum, std::string accName, double initialBalance) 
    : accountNumber(accNum), name(accName), balance(initialBalance) {}

Bank::Bank() {
    loadFromFile();
}

void Bank::saveToFile() {
    std::ofstream outFile(dataFile);
    if (!outFile) return;
    for (const auto& acc : accounts) {
        outFile << acc.accountNumber << "," << acc.name << "," << acc.balance << "\n";
    }
    outFile.close();
}

void Bank::loadFromFile() {
    std::ifstream inFile(dataFile);
    if (!inFile) return;

    std::string line;
    while (std::getline(inFile, line)) {
        std::stringstream ss(line);
        std::string s_id, name, s_bal;
        
        if (std::getline(ss, s_id, ',') && std::getline(ss, name, ',') && std::getline(ss, s_bal, ',')) {
            accounts.emplace_back(std::stoi(s_id), name, std::stod(s_bal));
        }
    }
    inFile.close();
}

void Bank::createAccount(std::string name, double initialDeposit) {
    int newID = accounts.empty() ? 1001 : accounts.back().accountNumber + 1;
    accounts.emplace_back(newID, name, initialDeposit);
    saveToFile();
    std::cout << "\n Account created successfully! Account ID: " << newID << "\n";
}

void Bank::deposit(int accNum, double amount) {
    for (auto& acc : accounts) {
        if (acc.accountNumber == accNum) {
            acc.balance += amount;
            saveToFile();
            std::cout << "Deposit successful. New Balance: ₹" << acc.balance << "\n";
            return;
        }
    }
    std::cout << "Error: Account not found.\n";
}

void Bank::withdraw(int accNum, double amount) {
    for (auto& acc : accounts) {
        if (acc.accountNumber == accNum) {
            if (acc.balance >= amount) {
                acc.balance -= amount;
                saveToFile();
                std::cout << "Withdrawal successful. Current Balance: ₹" << acc.balance << "\n";
            } else {
                std::cout << "Error: Insufficient funds.\n";
            }
            return;
        }
    }
    std::cout << "Error: Account not found.\n";
}

void Bank::displayAccount(int accNum) const {
    for (const auto& acc : accounts) {
        if (acc.accountNumber == accNum) {
            std::cout << "\n--- Account Details ---\n";
            std::cout << "ID: " << acc.accountNumber << "\nName: " << acc.name << "\nBalance: ₹" << acc.balance << "\n";
            return;
        }
    }
    std::cout << "Error: Account not found.\n";
}