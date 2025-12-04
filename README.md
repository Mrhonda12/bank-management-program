# Bank Management Program (C++)

This is a simple **Bank Management** console application written in C++.  
It uses **classes**, **encapsulation**, and **std::vector** to manage multiple bank accounts.

## Features

- Create and store multiple bank accounts in a `Bank` class
- Each `Account` has:
  - Account number
  - Account holder name
  - Balance
- Deposit money into an account
- Withdraw money from an account with:
  - Balance check
  - Validation for invalid amounts
- Search for an account by account number
- Display all accounts in the bank

## Code Structur

- `Account` class:
  - Stores account number, holder name, and balance
  - Member functions:
    - `deposit(double amount)`
    - `withdraw(double amount)`
    - `displayAccountInfo() const`
    - Getters for account number, holder, and balance

- `Bank` class:
  - Stores a `std::vector<Account>`
  - Member functions:
    - `addAccount(const Account& account)`
    - `findAccount(const std::string& accountNumber)`
    - `displayAllAccounts() const`

- `main()`:
  - Creates a `Bank` object
  - Adds a few sample accounts
  - Displays all accounts
  - Lets the user search for an account by number
  - Performs deposits and withdrawals on the found account

## How to Compile and Run

### Using g++ (recommended)

Make sure you have a C++ compiler installed (like **g++**).

1. Clone this repository:

```bash
git clone https://github.com/YOUR-USERNAME/bank-management-program.git
cd bank-management-program
