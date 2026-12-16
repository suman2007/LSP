#pragma once

#include "IDepositableAccount.h"
#include "IWithdrawableAccount.h"

#include <vector>

class BankClient {
private:
    std::vector<IWithdrawableAccount*> withdrawableAccounts;
    std::vector<IDepositableAccount*> depositOnlyAccounts;

public:
    BankClient(const std::vector<IWithdrawableAccount*>& withdrawableAccounts,
               const std::vector<IDepositableAccount*>& depositOnlyAccounts);
    void processTransactions();
};
