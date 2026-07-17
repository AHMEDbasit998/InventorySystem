#include <iostream>
#include <vector>
#include <string>
#include "product.h"

int main() {
    std::vector<Product> inventory;
    char choice = 'y';

    std::cout << "--- Inventory Management System ---" << std::endl;

    while (choice == 'y' || choice == 'Y') {
        Product temp;
        std::cout << "\nEnter product name: ";
        std::getline(std::cin >> std::ws, temp.name);

        std::cout << "Enter quantity: ";
        std::cin >> temp.quantity;

        std::cout << "Enter price: ";
        std::cin >> temp.price;

        inventory.push_back(temp);

        std::cout << "\nAdd another? (y/n): ";
        std::cin >> choice;
    }

    std::cout << "\n--- Final Inventory Report ---" << std::endl;
    for (const auto& item : inventory) {
        std::cout << "Item: " << item.name 
                  << " | Qty: " << item.quantity 
                  << " | Price: $" << item.price << std::endl;
    }

    return 0;
}