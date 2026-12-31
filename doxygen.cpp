#include <iostream>
#include <cassert>
using namespace std;

/**
 * @class Bank
 * @brief Manages basic banking operations.
 */
class Bank {
private:
    double balance;

public:
    /**
     * @brief Constructor initializes balance to zero.
     */
    Bank() {
        balance = 0;
    }

    /**
     * @brief Deposits money into the account.
     * @param amount Amount to deposit.
     */
    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
    }

    /**
     * @brief Withdraws money from the account.
     * @param amount Amount to withdraw.
     * @return true if successful, otherwise false.
     */
    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance)
            return false;

        balance -= amount;
        return true;
    }

    /**
     * @brief Returns the current account balance.
     * @return Current balance.
     */
    double getBalance() {
        return balance;
    }
};

/**
 * @brief Tests the deposit operation.
 */
void testDeposit() {
    Bank b;
    b.deposit(1000);

    assert(b.getBalance() == 1000);
}

/**
 * @brief Tests a valid withdrawal.
 */
void testWithdraw() {
    Bank b;
    b.deposit(1000);

    assert(b.withdraw(500));
    assert(b.getBalance() == 500);
}

/**
 * @brief Tests an invalid withdrawal.
 */
void testInvalidWithdraw() {
    Bank b;
    b.deposit(100);

    assert(!b.withdraw(200));
    assert(b.getBalance() == 100);
}

/**
 * @brief Main function runs all test cases.
 */
int main() {
    testDeposit();
    testWithdraw();
    testInvalidWithdraw();

    cout << "All Tests Passed Successfully";

    return 0;
}
