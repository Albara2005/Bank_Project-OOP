# 🖥️ Bank Management System (OOP)

A console-based Bank Management System developed using **C++** and **Object-Oriented Programming (OOP)** principles.

The project simulates basic banking operations and provides functionality for managing bank clients, user accounts, financial transactions, and currency exchange.

---

## Features

### Client Management
- Add new clients.
- Update client information.
- Delete existing clients.
- Search for clients.
- Display all registered clients.

### Banking Operations
- Deposit money.
- Withdraw money.
- Transfer money between accounts.
- View transaction history.
- Display total balances.

### User Management
- User authentication and login system.
- Add, update, and delete users.
- Manage user permissions.
- View user lists.
- Track login activity.

### Currency Exchange
- View available currencies.
- Search for currencies.
- Update currency exchange rates.
- Calculate currency conversions.

---

## Technologies Used

- **Programming Language:** C++ (C++17)
- **Programming Paradigm:** Object-Oriented Programming (OOP)
- **Data Storage:** Text Files (File Handling)
- **Development Environment:** Microsoft Visual Studio

---

## Project Structure

The project is organized into multiple header files, with each class responsible for a specific part of the system. Screens (UI) are kept separate from the classes that handle data.

- `Global.h` – Global variables (e.g., the current logged-in user).
- `clsPerson.h` – Base person class.
- `clsBankClient.h` – Bank client management.
- `clsUser.h` – User management and authentication.
- `clsCurrency.h` – Currency management.
- `clsScreen.h` – Common screen functionality.
- `clsTransactionsScreen.h` – Banking transactions.
- `clsInputValidate.h` – Input validation.
- `clsString.h` – String helper functions.
- `clsDate.h` – Date-related operations.
- `clsUtil.h` – Utility functions.

---

## Data Storage

The application uses text files to store and retrieve information, including:

- Clients
- Users
- Login records
- Currency information
- Transfer records

---

## How to Run

1. Clone the repository:

```
git clone https://github.com/Albara2005/Bank_Project-OOP.git
```

2. Open `OOP Bank Project.sln` using Microsoft Visual Studio.
3. Set the language standard to **C++17**
   (Project → Properties → C/C++ → Language → C++ Language Standard).
4. Build the solution.
5. Run the application.

### Default Login

```
Username: <your admin username>
Password: <your admin password>
```

---

## Screenshots

<!-- Add screenshots here: login screen, main menu, transactions screen -->

---

## Learning Objectives

This project demonstrates practical implementation of:

- Object-Oriented Programming concepts.
- Classes and Objects.
- Encapsulation and Inheritance.
- File Handling.
- Code Organization and Reusability.
- Basic Banking Operations and Business Logic.

---

## Limitations & Future Plans

- Data is stored in text files, so the whole file is rewritten when a record is updated.
- Password encryption is a simple character shift, not real security.
- Planned: migrate the project to **C#** with a real database (SQL Server or SQLite).

---

## Author

**Albaraa Gharaibeh**
GitHub: [@Albara2005](https://github.com/Albara2005)

This project was developed as a practical application of C++ and Object-Oriented Programming concepts.
