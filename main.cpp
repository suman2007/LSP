#include "BankClient.h"
#include "CheckingAccount.h"
#include "FixedDepositAccount.h"
#include "SavingsAccount.h"

#include <vector>

int main() {
    SavingsAccount savingsAccount;
    CheckingAccount checkingAccount;
    FixedDepositAccount fixedDepositAccount;

    std::vector<IWithdrawableAccount*> withdrawableAccounts{
        &savingsAccount,
        &checkingAccount
    };
    std::vector<IDepositableAccount*> depositOnlyAccounts{
        &fixedDepositAccount
    };

    BankClient client(withdrawableAccounts, depositOnlyAccounts);
    client.processTransactions();

    return 0;
}
