# System Architecture

## 1. Project Overview

The **Bank Management System** is a console-based application developed using C++. It is designed to simulate basic banking operations, including client management, financial transactions, user management, authentication, and currency exchange.

The project follows Object-Oriented Programming (OOP) principles to organize its components, improve code reusability, and make the system easier to maintain and extend.

## 2. Project Structure

The project is organized into separate directories, each serving a specific purpose:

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

## 3. Architecture Design

The application uses a modular, object-oriented design. Its source code is divided into logical components according to their responsibilities.

- **Core Classes:** Represent the main entities and business logic.
- **UI Components:** Handle user interaction and display application menus.
- **Libraries:** Provide reusable utility functions and helper classes.
- **Data Files:** Store application records using text files.

This separation helps keep the code organized and makes individual components easier to understand and maintain.

## 4. Main Components

### Client Management

Responsible for representing bank clients and supporting client-related operations.

### User Management

Handles system users and their management operations, including permissions.

### Transaction Management

Provides banking transaction operations such as deposits, withdrawals, balance summaries, and transfers.

### Currency Exchange

Manages currency information and exchange-rate operations.

### Authentication

Handles user login and maintains login-related records.

### User Interface

Provides the console menus through which users interact with the system.

## 5. Data Storage

The system uses text files to store application data, including client records, user information, currency information, login records, and transfer history.

Data access is handled through the corresponding classes, keeping storage operations associated with the relevant application components.

## 6. Application Flow

The application starts from `main.cpp`, which launches the login interface.

After successful authentication, the user can access the main menu. Available operations depend on the system's permission rules.

The application then directs the user to the appropriate interface for the selected operation.

## 7. Object-Oriented Programming

The project applies several OOP concepts:

- **Encapsulation:** Organizing data and related operations within classes.
- **Inheritance:** Reusing common properties and behaviors through class relationships.
- **Abstraction:** Providing interfaces that hide implementation details.
- **Polymorphism:** Supporting different behaviors through shared interfaces where applicable.

## 8. Technologies Used

- **Programming Language:** C++
- **Programming Paradigm:** Object-Oriented Programming
- **Development Environment:** Visual Studio
- **Data Storage:** Text Files
