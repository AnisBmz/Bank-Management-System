# ✨ System Features

This document provides an overview of the main features and functionalities available in the **Bank Management System**.

## 1. 🔐 Authentication

The system provides a login interface to authenticate users before granting access to the main menu.

### Login

- **Enter Username:** Allows the user to enter their username.
- **Enter Password:** Allows the user to enter their password.
- **Authentication:** Validates the provided credentials before granting access to the system.
- **Failed Login Attempts:** Allows the user up to three consecutive failed login attempts.
- **Login Process Termination:** After three consecutive failed login attempts, the system automatically terminates the login process.

## 2. 🏦 Main Menu

The main menu provides access to all major system modules.

| Option | Feature            | Description                                                   |
| :----: | ------------------ | ------------------------------------------------------------- |
|   1    | Show Clients List  | Displays a list of all registered clients.                    |
|   2    | Add New Client     | Adds a new client to the system.                              |
|   3    | Delete Client      | Removes an existing client from the system.                   |
|   4    | Update Client Info | Modifies the information of an existing client.               |
|   5    | Find Client        | Searches for a client using their account number.             |
|   6    | Transaction        | Opens the transaction management menu.                        |
|   7    | Manage Users       | Opens the user management menu.                               |
|   8    | Login Register     | Provides access to login records.                             |
|   9    | Currency Exchange  | Opens the currency exchange module.                           |
|   10   | Logout             | Logs out the current user and returns to the login interface. |

## 3. 💳 Transaction Management

The transaction module provides banking operations for managing account balances and financial transfers.

| Option | Feature        | Description                                         |
| :----: | -------------- | --------------------------------------------------- |
|   1    | Deposit        | Adds money to a client's account balance.           |
|   2    | Withdraw       | Deducts money from a client's account balance.      |
|   3    | Total Balances | Displays the total balances of client accounts.     |
|   4    | Transfer       | Transfers money from one client account to another. |
|   5    | Transfers Log  | Displays the history of completed transfers.        |
|   6    | Main Menu      | Returns to the main menu.                           |

### Transaction Operations

- **Deposit:** Increases the account balance by the specified amount.
- **Withdraw:** Decreases the account balance after validating the available funds.
- **Total Balances:** Provides an overview of the total client account balances.
- **Transfer:** Moves funds between two client accounts.
- **Transfers Log:** Keeps track of recorded transfer operations.

## 4. 👥 User Management

The user management module allows authorized users to manage system accounts and user information.

| Option | Feature      | Description                                   |
| :----: | ------------ | --------------------------------------------- |
|   1    | List Users   | Displays all registered system users.         |
|   2    | Add New User | Creates a new system user.                    |
|   3    | Delete User  | Removes an existing user from the system.     |
|   4    | Update User  | Modifies the information of an existing user. |
|   5    | Find User    | Searches for a user by their username.        |
|   6    | Main Menu    | Returns to the main menu.                     |

### User Permissions

- Each user can have specific permissions.
- Permissions determine which features a user can access.
- The system checks user permissions before allowing access to restricted operations.
- Administrators can update user permissions when needed.
- **Bitwise Operations:** User permissions are implemented using bitwise operations, allowing multiple permissions to be combined, stored, and checked efficiently using bit flags.

## 5. 💱 Currency Exchange

The currency exchange module provides tools for managing currencies and performing exchange calculations.

| Option | Feature             | Description                                                 |
| :----: | ------------------- | ----------------------------------------------------------- |
|   1    | List Currencies     | Displays all available currencies and their exchange rates. |
|   2    | Find Currency       | Searches for a specific currency.                           |
|   3    | Update Rate         | Updates the exchange rate of a currency.                    |
|   4    | Currency Calculator | Calculates the equivalent amount between two currencies.    |
|   5    | Main Menu           | Returns to the main menu.                                   |

### Currency Operations

- **List Currencies:** Displays the available currencies and their current rates.
- **Find Currency:** Retrieves information about a selected currency.
- **Update Rate:** Allows authorized users to modify currency exchange rates.
- **Currency Calculator:** Converts an amount from one currency to another based on the stored exchange rates.

## 6. 🔒 Session Management

- **Login:** Grants access to the system after successful authentication.
- **Logout:** Ends the current user's session and returns the application to the login interface.

## 7. 🗄️ Data Storage

The system uses text files to store and manage application data, including:

- Client records.
- User accounts and permissions.
- Currency information and exchange rates.
- Login records.
- Transfer history.

This approach provides simple file-based data persistence without requiring a database management system.

## 📌 Summary

The Bank Management System provides the following main functional modules:

1. Authentication
2. Client Management.
3. Transaction Management.
4. User Management.
5. Currency Exchange.
6. Login Register.

The system also uses text files for data storage and persistence.

These components work together to provide an organized environment for managing clients, user accounts, banking transactions, and currency exchange operations.
