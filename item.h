#define ITEM_H

#include <string>
#include <iostream>

using namespace std;

class Item {
private:
    int id;
    string name;
    int quantity;
    double price;

public:
    Item(int id, const string& name, int quantity, double price)
        : id(id), name(name), quantity(quantity), price(price) {}

    int getId() const { return id; }
    string getName() const { return name; }
    int getQuantity() const { return quantity; }
    double getPrice() const { return price; }

    void setName(const string& newName) { name = newName; }
    void setQuantity(int newQuantity) { quantity = newQuantity; }
    void setPrice(double newPrice) { price = newPrice; }

    void updateItem(const string& newName, int newQuantity, double newPrice) {
        this->name = newName;
        this->quantity = newQuantity;
        this->price = newPrice;
    }

    void print() const {
        cout << "    ID: " << id << ", Name: " << name
                  << ", Quantity: " << quantity << ", Price: $" << price << endl;
    }
};