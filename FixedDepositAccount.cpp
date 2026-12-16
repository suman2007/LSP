#include "FixedDepositAccount.h"

#include <iostream>

FixedDepositAccount::FixedDepositAccount() : balance(0) {}

void FixedDepositAccount::deposit(double amount) {
    balance += amount;
    std::cout << "Deposited: " << amount
              << " in Fixed Deposit Account. New Balance: " << balance << std::endl;
}
