//Building a Bank Management Program
#include <iostream>
#include <string>
#include <vector>

class Account {
private:
    std::string accountNumber;
    std::string accountHolder;
    double balance;

public:
    Account(std::string number, std::string holder, double initialBalance = 0.0)
        : accountNumber(number), accountHolder(holder), balance(initialBalance) {
    }

    std::string getAccountNumber() const {
        return accountNumber;
    }

    std::string getAccountHolder() const {
        return accountHolder;
    }

    double getBalance() const {
        return balance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposit of $" << amount << " successful. New balance: $" << balance << std::endl;
        }
        else {
            std::cout << "Invalid deposit amount." << std::endl;
        }
    }

    bool withdraw(double amount) {
        if (amount > 0 && balance >= amount) {
            balance -= amount;
            std::cout << "Withdrawal of $" << amount << " successful. New balance: $" << balance << std::endl;
            return true;
        }
        else if (amount <= 0) {
            std::cout << "Invalid withdrawal amount." << std::endl;
        }
        else {
            std::cout << "Insufficient funds." << std::endl;
        }
        return false;
    }

    void displayAccountInfo() const {
        std::cout << "Account Number: " << accountNumber << std::endl;
        std::cout << "Account Holder: " << accountHolder << std::endl;
        std::cout << "Balance: $" << balance << std::endl;
    }
};

class Bank {
private:
    std::vector<Account> accounts;

public:
    void addAccount(const Account& account) {
        accounts.push_back(account);
        std::cout << "Account added successfully." << std::endl;
    }

    Account* findAccount(const std::string& accountNumber) {
        for (Account& acc : accounts) {
            if (acc.getAccountNumber() == accountNumber) {
                return &acc;
            }
        }
        return nullptr;
    }

    void displayAllAccounts() const {
        if (accounts.empty()) {
            std::cout << "No accounts in the bank." << std::endl;
            return;
        }
        std::cout << "\n--- All Bank Accounts ---" << std::endl;
        for (const auto& account : accounts) {
            account.displayAccountInfo();
            std::cout << "-------------------------" << std::endl;
        }
    }
};

int main() {
    Bank myBank;

    // Adding some accounts
    myBank.addAccount(Account("123456", "Alice Smith", 1000.50));
    myBank.addAccount(Account("789012", "Bob Johnson", 500.00));
    myBank.addAccount(Account("345678", "Charlie Brown"));

    // Displaying all accounts
    myBank.displayAllAccounts();

    // Finding an account
    std::string searchAccountNumber;
    std::cout << "\nEnter account number to search: ";
    std::cin >> searchAccountNumber;

    Account* foundAccount = myBank.findAccount(searchAccountNumber);
    if (foundAccount) {
        std::cout << "\n--- Account Found ---" << std::endl;
        foundAccount->displayAccountInfo();

        // Performing operations on the found account
        foundAccount->deposit(200.00);
        foundAccount->withdraw(100.00);
        foundAccount->withdraw(1000.00); // Attempting to withdraw more than balance
        foundAccount->displayAccountInfo();
    }
    else {
        std::cout << "Account not found." << std::endl;
    }
    std::cin.ignore();
    std::cin.get();
    return 0;
}