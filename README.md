# Bank Management System (C++ OOP)

A console-based Bank Management System developed using **C++** and **Object-Oriented Programming (OOP)** principles. The project simulates essential banking operations, user management, authentication, and currency exchange.

## About the Project

This project is a training project developed as part of the C++ and Object-Oriented Programming (OOP) course on [ProgrammingAdvices].

It was created to apply and practice the concepts of OOP in C++ through building a Bank Management System.

## Features

### Client Management

- Display all clients.
- Add new clients.
- Delete existing clients.
- Update client information.
- Search for clients.

### Banking Transactions

- Deposit money.
- Withdraw money.
- Display total balances.
- Transfer money between clients.
- View transfer history.

### User Management

- Display system users.
- Add, delete, and update users.
- Search for users.
- Manage user permissions.

### Authentication

- User login system.
- After three consecutive failed login attempts, the system automatically terminates the login process.
- Record login operations in the login register.

### Currency Exchange

- Display available currencies.
- Search for currencies.
- Update exchange rates.
- Calculate currency conversions.

## Project Structure

```text
Bank-System/
│
├── data/           # Application data files
├── docs/           # Project documentation
│   ├── architecture.md
│   ├── features.md
│   └── screenshots/
│
├── src/            # Source code
│   ├── Client/
│   ├── Currency/
│   ├── Libraries/
│   ├── Person/
│   ├── UI/
│   ├── User/
│   ├── Global.h
│   └── main.cpp
│
├── Project 9, Bank System OOP/
│   ├── Project 9, Bank System OOP.vcxproj
│   ├── Project 9, Bank System OOP.vcxproj.filters
│   ├── Project 9, Bank System OOP.rc
│   └── resource.h
│
├── Project 9, Bank System OOP.sln
├── .gitignore
└── README.md
```

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Visual Studio
- Text File Storage

## Getting Started

### Prerequisites

- Windows operating system.
- Visual Studio with the **Desktop development with C++** workload installed.
- A compatible C++ compiler.

### Build and Run

1. **Clone the repository:**

   ```bash
   git clone <repository-url>
   ```

2. **Open the solution file in Visual Studio:**

   `Project 9, Bank System OOP.sln`

3. **Select the build configuration:**

   Choose `Debug` or `Release`, and select the appropriate platform (e.g., `x64`).

4. **Build the project:**

   From the Visual Studio menu, select:

   `Build → Build Solution`

5. **Run the application:**

   Press `Ctrl + F5` to run the application without debugging.

## Documentation

- [System Architecture](docs/architecture.md)
- [System Features](docs/features.md)

## Application Screenshots

### <u>Login & Authentication</u>

<p align="left">
  <img src="docs/screenshots/Login Screen.png" width="70%">
</p>

**1. Invalid Username or Password**

<p align="left">
  <img src="docs/screenshots/Login Screen (Invalid UserName - Password!).png" width="70%">
</p>

**2. Successful Login**

<p align="left">
  <img src="docs/screenshots/Login Screen (Login done).png" width="70%">
</p>

**3. Maximum Failed Login Attempts**

<p align="left">
  <img src="docs/screenshots/Maximum Failed Login Attempts.png" width="70%">
</p>

### <u>Main Menu</u>

<p align="left">
  <img src="docs/screenshots/Main Menu Screen.png" width="70%">
</p>

**1. Invalid Menu Input (Non-Numeric or Out of Range)**

<p align="left">
  <img src="docs/screenshots/Invalid Menu Input (Non-Numeric or Out of Range).png" width="70%">
</p>

### <u>Client Management</u>

**1. Show Clients List**

<p align="left">
  <img src="docs/screenshots/Client List Screen.png" width="70%">
</p>

**2. Add New Client**

<p align="left">
  <img src="docs/screenshots/Add New Client Screen.png" width="70%">
</p>

##### 2.1. Add Client – Account Number Already Exists

<p align="left">
  <img src="docs/screenshots/Add New Client – Account Number Already Exists.png" width="70%">
</p>

##### 2.2. Add Client – Successfully Added

<p align="left">
  <img src="docs/screenshots/Add New Client – Successfully Added.png" width="70%">
</p>

**3. Delete Client**

<p align="left">
  <img src="docs/screenshots/Delete Client.png" width="70%">
</p>

##### 3.1. Delete Client – Confirmation Prompt

<p align="left">
  <img src="docs/screenshots/Delete Client – Confirmation Prompt.png" width="70%">
</p>

##### 3.2. Delete Client – Client Deleted Successfully

<p align="left">
  <img src="docs/screenshots/Delete Client – Client Deleted Successfully.png" width="70%">
</p>

**4. Update Client Info**

<p align="left">
  <img src="docs/screenshots/Update Client Info.png" width="70%">
</p>

##### 4.1. Update Client – Confirmation Prompt

<p align="left">
  <img src="docs/screenshots/Update Client – Confirmation Prompt.png" width="70%">
</p>

##### 4.2. Update Client – Successfully Updated

<p align="left">
  <img src="docs/screenshots/Update Client – Successfully Updated.png" width="70%">
</p>

**5. Find Client**

<p align="left">
  <img src="docs/screenshots/Find Client.png" width="70%">
</p>

### <u>Transactions</u>

<p align="left">
  <img src="docs/screenshots/Transactions.png" width="70%">
</p>

**1. Deposit**

##### 1.1. Deposit – Client Not Found

<p align="left">
  <img src="docs/screenshots/Deposit – Client Not Found.png" width="70%">
</p>

##### 1.2. Deposit – Invalid Input (Must Be a Positive Numeric Value)

<p align="left">
  <img src="docs/screenshots/Deposit – Invalid Input (Must Be a Positive Numeric Value).png" width="70%">
</p>

##### 1.3. Deposit – Successfully Completed

<p align="left">
  <img src="docs/screenshots/Deposit – Successfully Completed.png" width="70%">
</p>

**2. Withdraw**

##### 2.1. Withdraw – Invalid Input (Must Be a Positive Numeric Value)

<p align="left">
  <img src="docs/screenshots/Withdraw – Invalid Input (Must Be a Positive Numeric Value).png" width="70%">
</p>

##### 2.2. Withdraw – Insufficient Balance

<p align="left">
  <img src="docs/screenshots/Withdraw – Insufficient Balance.png" width="70%">
</p>

##### 2.3. Withdraw – Successfully Completed

<p align="left">
  <img src="docs/screenshots/Withdraw – Successfully Completed.png" width="70%">
</p>

**3. Total Balances**

<p align="left">
  <img src="docs/screenshots/Total Balances – Clients Balance List.png" width="70%">
</p>

**4. Transfer**

<p align="left">
  <img src="docs/screenshots/Transfer Screen.png" width="70%">
</p>

##### 4.1. Transfer – Invalid Destination (Cannot Transfer to the Same Account)

<p align="left">
  <img src="docs/screenshots/Transfer – Invalid Destination (Cannot Transfer to the Same Account).png" width="70%">
</p>

##### 4.2. Transfer – Insufficient Balance (Amount Exceeds Available Balance)

<p align="left">
  <img src="docs/screenshots/Transfer – Insufficient Balance (Amount Exceeds Available Balance).png" width="70%">
</p>

##### 4.3. Transfer – Successfully Completed

<p align="left">
  <img src="docs/screenshots/Transfer – Successfully Completed.png" width="70%">
</p>

**5. Transfers Log**

<p align="left">
  <img src="docs/screenshots/Transfer Log – Transaction History.png" width="70%">
</p>

### <u>User Management</u>

<p align="left">
  <img src="docs/screenshots/Manage Users Screen.png" width="70%">
</p>

**1. Users List**

<p align="left">
  <img src="docs/screenshots/Users List.png" width="70%">
</p>

**2. Add New User**

##### 2.1. Add User – Username Already Exists

<p align="left">
  <img src="docs/screenshots/Add User – Username Already Exists.png" width="70%">
</p>

##### 2.2. Add User – Enter User Information

<p align="left">
  <img src="docs/screenshots/Add New User Screen.png" width="70%">
</p>

##### 2.3. Add User – Successfully Added with Assigned Permissions

<p align="left">
  <img src="docs/screenshots/Add User – Assign Permissions.png" width="70%">
</p>

**2. Delete User**

<p align="left">
  <img src="docs/screenshots/Delete User Screen.png" width="70%">
</p>

**3. Update User Info**

##### 3.1. Update User – Confirmation Prompt

<p align="left">
  <img src="docs/screenshots/Update User – Confirmation Prompt.png" width="70%">
</p>

##### 3.2. Update User – Successfully Updated (Full Access Granted)

<p align="left">
  <img src="docs/screenshots/Update User – Successfully Updated (Full Access Granted).png" width="70%">
</p>

### <u>Currency Exchange Screen</u>

<p align="left">
  <img src="docs/screenshots/Currency Exchange Main Screen.png" width="70%">
</p>

**1. Currencies List**

<p align="left">
  <img src="docs/screenshots/Currencies List Screen.png" width="70%">
</p>

**2. Find Currency**

<p align="left">
  <img src="docs/screenshots/Find Currency Screen.png" width="70%">
</p>

**3. Update Exchange Rate**

<p align="left">
  <img src="docs/screenshots/Update Exchange Rate.png" width="70%">
</p>

**4. Currency Calculator**

<p align="left">
  <img src="docs/screenshots/Currency Calculator.png" width="70%">
</p>

## Author

Developed as a training project in C++ and Object-Oriented Programming (OOP).
