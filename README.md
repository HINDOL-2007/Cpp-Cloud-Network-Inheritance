# ☁️ C++ Cloud Network (Inheritance Syntax)

## 📖 About the Project
This project is a C++ console application that serves as an introduction to **Object-Oriented Inheritance**. It demonstrates how to create a hierarchical relationship between classes, allowing a derived class to automatically inherit the attributes and behaviors of a base class.

By simulating a tech company's infrastructure, the program shows how a base `Server` blueprint can be used to spin up physical servers, while a derived `CloudServer` blueprint can inherit the base server's properties and add its own specialized data (like a cloud provider).

## ✨ Features
*   **Class Inheritance:** Uses the colon syntax (`:`) to establish a parent-child relationship between `Server` and `CloudServer`.
*   **Public Visibility Mode:** Implements `public` derivation (`class CloudServer : public Server`), ensuring the public members of the base class remain public in the derived class.
*   **Blueprint Reusability:** Eliminates code duplication by allowing the derived class to directly assign values to inherited variables (`serverID` and `ram`) without needing to redeclare them.

## 🏆 Technical Learnings & Architecture
*   **Base Class Independence:** Demonstrated that a base class remains fully functional and instantiable on its own, even while acting as a blueprint for other classes.
*   **Default Constructor Requirement:** Showcased the quirky C++ rule that a derived class automatically invokes the base class's default constructor upon creation, making the empty `Server() {}` constructor a strict requirement.
*   **Attribute Extension:** Proved that a derived class can expand upon its inherited foundation by introducing new, specific properties (like `string cloudProvider`).

## 🧠 Algorithmic Complexity
*   **Time Complexity:** O(1) (Constant Time)
    *   Object instantiation and console output execute in a constant amount of time.
*   **Space Complexity:** O(1) (Constant Space)
    *   Memory allocation is straightforward and fixed, relying on primitive data types and standard strings for the object states.

## 💻 Tech Stack
*   **Language:** C++
*   **Core Concepts:** Classes, Single Inheritance, Visibility Modes (Public), Object Orientation, DRY Code Principles.

## 🛠️ How to Run
1. Clone this repository to your local machine.
2. Compile the code using a standard C++ compiler:
   ```bash
   g++ cloud_network.cpp -o cloud_network
