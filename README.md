# inventorty_management_system2
# Inventory Management System (C++)

## Description

This is a simple Inventory Management System developed in C++. It allows users to manage inventory items through a menu-driven interface.

## Features

* Add a new item
* Display all items
* Search for an item by ID
* Update item quantity
* Delete an item
* Exit the program

## Data Structure

Each item contains:

* ID (integer)
* Name (string)
* Quantity (integer)
* Price (double)

The program stores all items in a `vector<Item>`.

## Functions

### AddItem()

Adds a new item to the inventory.

### DisplayItems()

Displays all items currently stored in the inventory.

### SearchItem()

Searches for an item using its ID.

### update_quantity()

Updates the quantity of an existing item.

### DeleteItem()

Deletes an item from the inventory using its ID.

### menu()

Displays the main menu and handles user choices.

## How to Run

1. Compile the program:

```bash
g++ inventory.cpp -o inventory
```

2. Run the executable:

```bash
./inventory
```

## Example Menu

```
===== Inventory Management System =====
1. Add Item
2. Display all Items
3. Search Item
4. Update Quantity
5. Delete Item
6. Exit
```

## Technologies Used

* C++
* Vector STL
* Functions
* Structures

## Future Improvements

* Save data to a file
* Load inventory from a file
* Update item price
* Search by item name
* Prevent duplicate IDs

## Author

Developed as a C++ Inventory Management System project.
