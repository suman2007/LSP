#include "SavingsAccount.h"

#include <iostream>

SavingsAccount::SavingsAccount() : balance(0) {}

void SavingsAccount::deposit(double amount) {
    balance += amount;
    std::cout << "Deposited: " << amount
              << " in Savings Account. New Balance: " << balance << std::endl;
}

void SavingsAccount::withdraw(double amount) {
    if (balance >= amount) {
        balance -= amount;
        std::cout << "Withdrawn: " << amount
                  << " from Savings Account. New Balance: " << balance << std::endl;
    } else {
        std::cout << "Insufficient funds in Savings Account!\n";
    }
}
