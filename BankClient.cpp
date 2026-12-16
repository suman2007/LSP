#include "BankClient.h"

BankClient::BankClient(
    const std::vector<IWithdrawableAccount*>& withdrawableAccounts,
    const std::vector<IDepositableAccount*>& depositOnlyAccounts)
    : withdrawableAccounts(withdrawableAccounts),
      depositOnlyAccounts(depositOnlyAccounts) {}

void BankClient::processTransactions() {
    for (IWithdrawableAccount* account : withdrawableAccounts) {
        account->deposit(1000);
        account->withdraw(500);
    }

    for (IDepositableAccount* account : depositOnlyAccounts) {
        account->deposit(5000);
    }
}
