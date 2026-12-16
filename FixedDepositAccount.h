#pragma once

#include "IDepositableAccount.h"

class FixedDepositAccount : public IDepositableAccount {
private:
    double balance;

public:
    FixedDepositAccount();
    void deposit(double amount) override;
};
