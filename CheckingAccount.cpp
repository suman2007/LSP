#include "CheckingAccount.h"

#include <iostream>

CheckingAccount::CheckingAccount() : balance(0) {}

void CheckingAccount::deposit(double amount) {
    balance += amount;
    std::cout << "Deposited: " << amount
              << " in Checking Account. New Balance: " << balance << std::endl;
}

void CheckingAccount::withdraw(double amount) {
    if (balance >= amount) {
        balance -= amount;
        std::cout << "Withdrawn: " << amount
                  << " from Checking Account. New Balance: " << balance << std::endl;
    } else {
        std::cout << "Insufficient funds in Checking Account!\n";
    }
}
