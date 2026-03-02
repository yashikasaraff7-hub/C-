#include <iostream>
#include <vector>
using namespace std;

// Product structure
struct Product {
    int id;
    string name;
    int price;
};

// Cart Item structure
struct CartItem {
    Product product;
    int quantity;
};

int main() {

    // Product List
    vector<Product> products = {
        {1, "Laptop", 50000},
        {2, "Mouse", 500},
        {3, "Keyboard", 1500},
        {4, "Headphones", 2000}
    };

    vector<CartItem> cart;

    bool isRunning = true;

    while (isRunning) {
        int choice;

        cout << "\n------ HOME ------\n";
        cout << "1. Add Item to Cart\n";
        cout << "2. View Current Cart\n";
        cout << "3. Checkout\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        // ---------------- ADD ITEM ----------------
        if (choice == 1) {
            cout << "\n--- Product List ---\n";
            for (auto p : products) {
                cout << p.id << ". " << p.name << " - Rs." << p.price << endl;
            }

            int id, quantity;
            cout << "Enter Product ID: ";
            cin >> id;

            bool found = false;
            Product selectedProduct;

            for (auto p : products) {
                if (p.id == id) {
                    found = true;
                    selectedProduct = p;
                    break;
                }
            }

            if (found) {
                cout << "Enter Quantity: ";
                cin >> quantity;

                cart.push_back({selectedProduct, quantity});
                cout << "Item Added Successfully!\n";
            } else {
                cout << "Error: Product not found!\n";
            }
        }

        // ---------------- VIEW CART ----------------
        else if (choice == 2) {
            if (cart.empty()) {
                cout << "\nYour cart is empty.\n";
            } else {
                cout << "\n---- Your Cart ----\n";
                for (auto item : cart) {
                    cout << item.product.name
                        << " x " << item.quantity << endl;
                }
            }
        }

        // ---------------- CHECKOUT ----------------
        else if (choice == 3) {
            if (cart.empty()) {
                cout << "\nCart is empty. Buy something first!\n";
            } else {
                int totalCost = 0;

                cout << "\n---- BILL ----\n";
                for (auto item : cart) {
                    int itemTotal = item.product.price * item.quantity;
                    totalCost += itemTotal;

                    cout << item.product.name << " x "
                    << item.quantity << " = Rs."
                    << itemTotal << endl;
                }

                cout << "-----------------\n";
                cout << "Total Amount: Rs." << totalCost << endl;
                cout << "Thank you for shopping!\n";

                isRunning = false;
            }
        }

        // ---------------- EXIT ----------------
        else if (choice == 4) {
            cout << "Goodbye!\n";
            isRunning = false;
        }

        else {
            cout << "Invalid choice. Try again!\n";
        }
    }

    return 0;
}
