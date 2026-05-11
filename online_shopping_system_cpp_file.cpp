// ONLINE SHOPPING SYSTEM IN C++
// Concepts Used:
// Classes & Objects
// Constructor
// Encapsulation
// Arrays
// Functions
// Loops
// Conditions
// Switch Case
// File Handling

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Product
{
private:
    int id;
    string name;
    float price;

public:
    Product() {}

    Product(int i, string n, float p)
    {
        id = i;
        name = n;
        price = p;
    }

    void display()
    {
        cout << "\nProduct ID: " << id;
        cout << "\nName      : " << name;
        cout << "\nPrice     : $" << price << endl;
    }

    int getID()
    {
        return id;
    }

    string getName()
    {
        return name;
    }

    float getPrice()
    {
        return price;
    }
};

class ShoppingSystem
{
private:
    Product products[5];
    int cart[5];
    int quantity[5];

public:
    ShoppingSystem()
    {
        // Constructor
        products[0] = Product(1, "Laptop", 800);
        products[1] = Product(2, "Mobile", 400);
        products[2] = Product(3, "Headphones", 50);
        products[3] = Product(4, "Keyboard", 30);
        products[4] = Product(5, "Mouse", 20);

        for (int i = 0; i < 5; i++)
        {
            cart[i] = 0;
            quantity[i] = 0;
        }
    }

    void showProducts()
    {
        cout << "\n====== PRODUCT LIST ======\n";

        for (int i = 0; i < 5; i++)
        {
            products[i].display();
            cout << "------------------------\n";
        }
    }

    void addToCart()
    {
        int id, qty;

        cout << "\nEnter Product ID: ";
        cin >> id;

        cout << "Enter Quantity: ";
        cin >> qty;

        bool found = false;

        for (int i = 0; i < 5; i++)
        {
            if (products[i].getID() == id)
            {
                cart[i] = 1;
                quantity[i] += qty;

                cout << "\nProduct Added to Cart!\n";
                found = true;
            }
        }

        if (!found)
        {
            cout << "\nInvalid Product ID!\n";
        }
    }

    void viewCart()
    {
        float total = 0;

        cout << "\n====== YOUR CART ======\n";

        for (int i = 0; i < 5; i++)
        {
            if (cart[i] == 1)
            {
                cout << "\nProduct: " << products[i].getName();
                cout << "\nQuantity: " << quantity[i];
                cout << "\nPrice: $" << products[i].getPrice();

                float bill = quantity[i] * products[i].getPrice();

                cout << "\nTotal: $" << bill << endl;

                total += bill;

                cout << "---------------------\n";
            }
        }

        cout << "\nGrand Total = $" << total << endl;
    }

    void checkout()
    {
        ofstream file("orders.txt");

        float total = 0;

        file << "===== ORDER RECEIPT =====\n";

        for (int i = 0; i < 5; i++)
        {
            if (cart[i] == 1)
            {
                float bill = quantity[i] * products[i].getPrice();

                file << "\nProduct: " << products[i].getName();
                file << "\nQuantity: " << quantity[i];
                file << "\nPrice: $" << products[i].getPrice();
                file << "\nTotal: $" << bill << "\n";

                total += bill;
            }
        }

        file << "\nGrand Total: $" << total;

        file.close();

        cout << "\nOrder Placed Successfully!";
        cout << "\nReceipt Saved in orders.txt\n";
    }
};

int main()
{
    ShoppingSystem shop;

    int choice;

    do
    {
        cout << "\n======= ONLINE SHOPPING SYSTEM =======";
        cout << "\n1. Show Products";
        cout << "\n2. Add to Cart";
        cout << "\n3. View Cart";
        cout << "\n4. Checkout";
        cout << "\n5. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            shop.showProducts();
            break;

        case 2:
            shop.addToCart();
            break;

        case 3:
            shop.viewCart();
            break;

        case 4:
            shop.checkout();
            break;

        case 5:
            cout << "\nThank You for Shopping!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}
