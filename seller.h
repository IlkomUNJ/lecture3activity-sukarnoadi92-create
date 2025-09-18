#define SELLER_H

#include <string>
#include <vector>
#include "bank_customer.h"
#include "item.h"

using namespace std;

class Seller {
private:
    int id;
    string name;
    BankCustomer& account;
    vector<Item> inventory; 

public:
    Seller(int id, const string& name, BankCustomer& account);

    void addNewItem(int itemId, const string& itemName, int quantity, double price);
    Item* findItemById(int itemId); 

    bool updateItemName(int itemId, const string& newName);
    bool updateItemQuantity(int itemId, int newQuantity);
    bool updateItemPrice(int itemId, double newPrice);
    bool updateFullItem(int itemId, const string& newName, int newQuantity, double newPrice);

    void displayInventory() const;
    string getName() const;
};