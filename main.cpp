#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Item {
  string name;
  int quantity;
};

int main() {
  Item* item = nullptr;  
  vector<Item> inventory;
  string name = "";

  inventory.push_back({"coffee", 12});
  inventory.push_back({"tea", 8});
  inventory.push_back({"sugar", 20});

  cout << "Enter item name to restock: ";
  cin >> name;

  for (Item& thing : inventory) {
    if (thing.name == name) {
      item = &thing;
    }
  }

  if (item != nullptr) {
    item->quantity += 10;
    cout << item->name << " restocked: " << item->quantity << " in stock\n";
  }
  else {
    cout << "Item not found in inventory. Adding new item.\n";
    inventory.push_back({name, 10});
  }

  cout << "Current inventory:\n";
  for (const Item& thing : inventory) {
    cout << thing.name << ": " << thing.quantity << " in stock\n";
  }
  return 0;
}
