#include <iostream>
#include <cmath>
#include <string>
#include<vector>
#include <utility>
using namespace std;
struct Item {
    int id; 
    string name; 
    int quantity; 
    double price;
};
vector<Item> inventory; 
void AddItem() {
   
    int id, quantity; 
    string name; double price; 
    cout << "Enter your ID: "; cin >> id; cout << endl;
    cout << "Enter your Name: "; cin >> name;  cout << endl;
    cout << "Enter your quantity: "; cin >> quantity; cout << endl;
    cout << "Enter your price: "; cin >> price; cout << endl;
    inventory.push_back(Item(id, name, quantity, price));
    cout << "Item added succefully" << endl; 
}
void DisplayItems() {
    if (inventory.empty()) {
        cout << "NO item found" << endl; 
        return;  
    }
    else {
        for (int i = 0; i < inventory.size(); i++) {
            cout << "your ID: "; cout << inventory[i].id << endl;
            cout << "your Name: ";   cout << inventory[i].name << endl;
            cout << "your quantity: ";  cout << inventory[i].quantity << endl;
            cout << "your price: ";  cout << inventory[i].price << endl;
        } 
    }
}

void SearchItem() {
    int id; 
    cout << "Please enter your item id:" << endl;
    cin >> id; 
    for (int i = 0; i < inventory.size(); i++) {
        if (id == inventory[i].id) {
            cout << "HI your Item is found" << endl; 
            return;
        }   
    }
    cout << "HI your Item is not found" << endl;
}
void update_quantity() {
    int id;
    cout << "Please enter your item id:" << endl;
    cin >> id;
    int newQunatity; 
    for (int i = 0; i < inventory.size(); i++) {
        if (id == inventory[i].id) {
            cout << "YOUR current Quantity is: " << inventory[i].quantity << endl; 
            cout << "Enter new Quantity: " << endl;
            cin >> newQunatity;
            inventory[i].quantity = newQunatity;
            cout << "YOUR updated Quantity is: " << inventory[i].quantity << endl;
            return;
        }
    }
    cout << "HI your Item is not found" << endl;
}
void DeleteItem() {
    int id;
    cout << "Please enter your item id:" << endl;
    cin >> id;
    for (int i = 0; i < inventory.size(); i++) {
        if (id == inventory[i].id) {
            inventory.erase(inventory.begin() + i);
            cout << "Item is deleted Succefully" << endl;
            return;
        }
    }
    cout << "HI your Item is not found" << endl;
}
void menu() {
    int choice;

    do {
        cout << "\n===== Inventory Management System =====\n";
        cout << "1. add Item\n";
        cout << "2. Display all Item\n";
        cout << "3. Search Item\n";
        cout << "4. Update Quantity\n";
        cout << "5. Delete Item\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            AddItem();
            break;

        case 2:
            DisplayItems();
            break;

        case 3:
            SearchItem();
            break;

        case 4:
            update_quantity();
            break;

        case 5:
            DeleteItem();
            break;

        case 6:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 6);
}


int main() {
    menu(); 
    return 0;
}
