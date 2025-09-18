#include <iostream>
#include "bank_customer.h"
#include "buyer.h"
#include "seller.h"
#include "item.h"

using namespace std;

Buyer::Buyer(int id, const string& name, BankCustomer& account)
    : id(id), name(name), account(account) {}

int Buyer::getId() const { return id; }
string Buyer::getName() const { return name; }
BankCustomer& Buyer::getAccount() { return account; }


int main() {
    BankCustomer buyerAccount(101, "Karno Lorem Ipsum", 5000.0);
    BankCustomer sellerAccount(201, "Toserba", 10000.0);

    Buyer karno(1, "Karno", buyerAccount);
    Seller tokoSejahtera(1, "Toserba", sellerAccount);

    cout << "Buyer: " << karno.getName() << ", Balance: $" << karno.getAccount().getBalance() << endl;
    cout << "Seller: " << tokoSejahtera.getName() << ", Balance: $" << sellerAccount.getBalance() << endl;

    tokoSejahtera.addNewItem(1, "Buku Tulis", 50, 2.5);
    tokoSejahtera.addNewItem(2, "Pensil 2B", 100, 0.5);
    tokoSejahtera.addNewItem(3, "Penghapus", 75, 1.0);

    tokoSejahtera.displayInventory();


    cout << "\n--- Performing Item Operations ---" << endl;

    cout << "\nUpdating name of item ID 1..." << endl;
    tokoSejahtera.updateItemName(1, "Buku Gambar A4");

    cout << "Updating quantity of item ID 2..." << endl;
    tokoSejahtera.updateItemQuantity(2, 120);

    cout << "Updating price of item ID 3..." << endl;
    tokoSejahtera.updateItemPrice(3, 1.25);

    cout << "Updating all details of item ID 1..." << endl;
    tokoSejahtera.updateFullItem(1, "Buku Gambar A3", 40, 3.0);

    cout << "\nDisplaying updated inventory:" << endl;
    tokoSejahtera.displayInventory();

    return 0;
}   