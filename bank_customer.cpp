#include "bank_customer.h"

using namespace std;

BankCustomer::BankCustomer(int id, const string& name, double balance)
    : id(id), name(name), balance(balance) {}

int BankCustomer::getId() const {
    return this->id;
}

string BankCustomer::getName() const {
    return this->name;
}

double BankCustomer::getBalance() const {
    return this->balance;
}

void BankCustomer::setName(const string& newName) {
    this->name = newName;
}

void BankCustomer::setBalance(double newBalance) {
    this->balance = newBalance;
}

void BankCustomer::addBalance(double amount) {
    if (amount > 0) {
        this->balance += amount;
    }
}

void BankCustomer::deductBalance(double amount) {
    if (amount > 0 && this->balance >= amount) {
        this->balance -= amount;
    }
}