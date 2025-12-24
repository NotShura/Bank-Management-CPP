#include "../include/bank.hpp"
#include <iostream>
#include <limits>

int main() {
    Bank myBank;
    int choice, accNo;
    std::string name;
    double amount;

    while (true) {
        std::cout << "\n --- IIT Patna Bank Management System ---\n";
        std::cout << "1. Open New Account\n2. Deposit Money\n3. Withdraw Money\n4. Check Balance\n5. Exit\n";
        std::cout << "Enter Choice: ";
        
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                std::cout << "Enter Name: ";
                std::cin.ignore();
                std::getline(std::cin, name);
                std::cout << "Initial Deposit: ";
                std::cin >> amount;
                myBank.createAccount(name, amount);
                break;
            case 2:
                std::cout << "Account ID: "; std::cin >> accNo;
                std::cout << "Deposit Amount: "; std::cin >> amount;
                myBank.deposit(accNo, amount);
                break;
            case 3:
                std::cout << "Account ID: "; std::cin >> accNo;
                std::cout << "Withdrawal Amount: "; std::cin >> amount;
                myBank.withdraw(accNo, amount);
                break;
            case 4:
                std::cout << "Account ID: "; std::cin >> accNo;
                myBank.displayAccount(accNo);
                break;
            case 5:
                std::cout << "Thank you for using our system!\n";
                return 0;
            default:
                std::cout << "Invalid choice. Try again.\n";
        }
    }
}