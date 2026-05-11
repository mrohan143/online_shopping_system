# Online Shopping System in C++

## Project Overview
This is a simple **Online Shopping System** developed in **C++** using Object-Oriented Programming concepts. The project allows users to:

- View available products
- Add products to cart
- View cart details
- Checkout and generate receipt
- Save order details in a text file

This project is useful for beginners learning C++ programming concepts.

---

# Concepts Used
The following programming concepts are implemented in this project:

- Classes & Objects
- Constructor
- Encapsulation
- Arrays
- Functions
- Loops
- Conditions
- Switch Case
- File Handling

---

# Features

## 1. Show Products
Displays all available products with:
- Product ID
- Product Name
- Product Price

## 2. Add to Cart
Allows the user to:
- Enter product ID
- Enter quantity
- Add selected product to cart

## 3. View Cart
Displays:
- Added products
- Quantity
- Individual product total
- Grand total bill

## 4. Checkout
- Generates order receipt
- Saves receipt in `orders.txt`
- Displays successful order message

---

# Products Available

| Product ID | Product Name | Price |
|------------|--------------|-------|
| 1 | Laptop | $800 |
| 2 | Mobile | $400 |
| 3 | Headphones | $50 |
| 4 | Keyboard | $30 |
| 5 | Mouse | $20 |

---

# File Structure

```bash
project-folder/
│
├── main.cpp
├── orders.txt
└── README.md
```

---

# How to Run the Program

## Step 1: Compile the Program

```bash
g++ main.cpp -o shopping
```

## Step 2: Run the Program

```bash
./shopping
```

---

# Sample Menu

```text
======= ONLINE SHOPPING SYSTEM =======
1. Show Products
2. Add to Cart
3. View Cart
4. Checkout
5. Exit
```

---

# Output File
After checkout, the program creates a file named:

```text
orders.txt
```

This file contains the complete order receipt.

---

# Future Improvements
You can improve this project by adding:

- User Login System
- Admin Panel
- Product Search
- Remove from Cart Option
- Database Connectivity
- Payment Gateway
- Dynamic Product Storage

---

# Author
Developed in C++ for learning Object-Oriented Programming and File Handling concepts.

