#pragma once

#include "IWithdrawableAccount.h"

class SavingsAccount : public IWithdrawableAccount {
private:
    double balance;

public:
    SavingsAccount();
    void deposit(double amount) override;
    void withdraw(double amount) override;
};
