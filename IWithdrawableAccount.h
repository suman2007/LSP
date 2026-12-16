#pragma once

#include "IDepositableAccount.h"

class IWithdrawableAccount : public IDepositableAccount {
public:
    virtual void withdraw(double amount) = 0;
};
