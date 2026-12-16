#pragma once

#include "IWithdrawableAccount.h"

class CheckingAccount : public IWithdrawableAccount {
private:
    double balance;

public:
    CheckingAccount();
    void deposit(double amount) override;
    void withdraw(double amount) override;
};
