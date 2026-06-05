# 🍔 Foodies Cafe Management System

A lightweight, console-based Café Billing and Inventory Management application written in C++. This program simulates a real-world restaurant ordering flow, complete with categorized menus, real-time stock tracking, dynamic receipts, tax calculation, and automated promotional discounts.

---

## 🚀 Features

* **Categorized Menu:** Food items are organized cleanly into *Starters, Main Courses, Desserts,* and *Drinks*.
* **Live Stock Management:** Tracks available inventory in real-time and prevents customers from over-ordering beyond what is in stock.
* **Dynamic Order Management:** Allows users to continuously add different items to their cart in a single session.
* **Automated Billing Engine:** * Calculates itemized order totals.
    * Applies a standard **10% Sales Tax**.
    * Triggers an automatic **10% Loyalty Discount** if the subtotal cross-section surpasses $50.
* **Professional Receipt:** Generates a structured final bill summary upon checkout.

---

## 🛠️ Tech Stack & Concepts Used

* **Language:** C++
* **Control Structures:** Multi-branch conditional statements (`if-else`), iterative loops (`for`, `do-while`).
* **Data Layout:** Parallel arrays tracking items, individual item prices, available stock, and cart quantities.
* **Data Validation:** Robust checks for invalid category inputs, item selections, and insufficient quantities.

---

## 📖 How It Works

1. **Select a Category:** Choose from one of the 4 primary meal sections.
2. **Choose Your Item:** View live pricing and current stock quantities for that category.
3. **Set Quantity:** Enter how many portions you want. The application validates this against remaining inventory.
4. **Repeat or Checkout:** Decide whether to add more items or conclude your meal to generate the final breakdown.

---

## 💻 How to Run Locally

### Prerequisites
Make sure you have a C++ compiler installed (like `g++` via GCC, Clang, or MSVC).

### Step-by-Step Execution
1. Clone this repository to your local system:
   ```bash
   git clone [https://github.com/syedanayyab115/Hopital-Managment-System-.git](https://github.com/syedanayyab115/Hopital-Managment-System-.git)
