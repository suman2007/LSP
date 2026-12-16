#pragma once

class IDepositableAccount {
public:
    virtual ~IDepositableAccount() = default;
    virtual void deposit(double amount) = 0;
};
