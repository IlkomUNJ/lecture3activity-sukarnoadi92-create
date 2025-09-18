#include "seller.h"
#include <iostream>

using namespace std;

Seller::Seller(int id, const string& name, BankCustomer& account)
    : id(id), name(name), account(account) {}

string Seller::getName() const {
    return this->name;
}

void Seller::addNewItem(int itemId, const string& itemName, int quantity, double price) {
    if (findItemById(itemId) == nullptr) {
        inventory.emplace_back(itemId, itemName, quantity, price);
        cout << "Success: Item '" << itemName << "' added to " << this->name << "'s inventory." << endl;
    } else {
        cout << "Error: Item with ID " << itemId << " already exists." << endl;
    }
}

Item* Seller::findItemById(int itemId) {
    for (auto& item : inventory) {
        if (item.getId() == itemId) {
            return &item;
        }
    }
    return nullptr;
}

bool Seller::updateItemName(int itemId, const string& newName) {
    Item* item = findItemById(itemId);
    if (item != nullptr) {
        item->setName(newName);
        return true;
    }
    return false;
}

bool Seller::updateItemQuantity(int itemId, int newQuantity) {
    Item* item = findItemById(itemId);
    if (item != nullptr) {
        item->setQuantity(newQuantity);
        return true;
    }
    return false;
}

bool Seller::updateItemPrice(int itemId, double newPrice) {
    Item* item = findItemById(itemId);
    if (item != nullptr) {
        item->setPrice(newPrice);
        return true;
    }
    return false;
}

bool Seller::updateFullItem(int itemId, const string& newName, int newQuantity, double newPrice) {
    Item* item = findItemById(itemId);
    if (item != nullptr) {
        item->updateItem(newName, newQuantity, newPrice);
        return true;
    }
    return false;
}

void Seller::displayInventory() const {
    cout << "\n--- " << this->name << "'s Inventory ---" << endl;
    if (inventory.empty()) {
        cout << "Inventory is empty." << endl;
    } else {
        for (const auto& item : inventory) {
            item.print();
        }
    }
    cout << "-------------------------" << endl;
}