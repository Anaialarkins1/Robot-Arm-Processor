# 🤖✨ Robot Arm Command Processor

### 💻 A C++ Data Structures Project

Welcome to the **Robot Arm Command Processor!** This program allows users to manage a robot's movement commands using two important data structures: a **Linked Queue** and a **Linked Stack**.

From adding movement commands to undoing the last executed command, this program demonstrates how queues and stacks can work together to organize and process instructions.

## 🌸 Project Overview

The Robot Arm Command Processor is designed to:

- Add movement commands to a pending queue.
- Execute commands in the order they were received.
- Display pending and executed commands.
- Undo the most recently executed command.
- Clear all pending commands.

## 🎮 Movement Commands

The robot has four available movements:

| Input | Movement      |
| ----- | ------------- |
| 1️⃣   | Move Right    |
| 2️⃣   | Move Left     |
| 3️⃣   | Move Forward  |
| 4️⃣   | Move Backward |

## 📋 Main Menu Options

| Option | Function                         |
| ------ | -------------------------------- |
| 1️⃣    | Add a movement command           |
| 2️⃣    | Execute the next command         |
| 3️⃣    | Show pending commands            |
| 4️⃣    | Show executed commands           |
| 5️⃣    | Undo the last executed command   |
| 6️⃣    | Show the next command to execute |
| 7️⃣    | Clear all pending commands       |
| 8️⃣    | Exit the program                 |

## 🧠 Data Structures Used

### 📥 Linked Queue: Pending Commands

The queue stores movement commands waiting to be executed.

It follows **FIFO (First In, First Out)**, meaning the first command added is the first command executed.

Queue operations include:

- `addQueue()` : Adds a new command.
- `front()` : Retrieves the next command.
- `deleteQueue()` : Removes the executed command.
- `printCommands()` : Displays all pending commands.
- `initializeQueue()` : Clears the queue.

### 📚 Linked Stack: Executed Commands

The stack stores commands that have already been executed.

It follows **LIFO (Last In, First Out)**, meaning the most recently executed command is the first one available to undo.

Stack operations include:

- `push()` : Adds an executed command.
- `top()` : Retrieves the most recently executed command.
- `pop()` : Removes the most recently executed command.
- `print()` : Displays executed commands.
- `isEmptyStack()` : Checks whether the stack is empty.

## ↩️ Undo Command Feature

The undo feature retrieves the most recently executed command and displays its corresponding reverse movement.

| Original Movement | Undo Movement |
| ----------------- | ------------- |
| Move Right        | Move Left     |
| Move Left         | Move Right    |
| Move Forward      | Move Backward |
| Move Backward     | Move Forward  |

*Note: The undo feature displays the reverse movement but does not physically move the robot.*

## 🛠️ Technologies & Concepts

- C++
- Linked Lists
- Linked Queues
- Linked Stacks
- FIFO and LIFO
- Switch Statements
- Conditional Statements
- Functions
- Input Validation

## 📁 Project Files

| File            | Description                              |
| --------------- | ---------------------------------------- |
| `robot.cpp`     | Main program and command-processing menu |
| `linkedQueue.h` | Linked queue implementation              |
| `linkedStack.h` | Linked stack implementation              |
| `option1.cpp`   | Reference file for adding commands       |
| `option2.cpp`   | Reference file for executing commands    |
| `option5.cpp`   | Reference file for undo functionality    |

## 🚀 How to Run

1. Make sure all required `.cpp` and `.h` files are in the project directory.
2. Compile the program using a C++ compiler.
3. Run the compiled executable.
4. Select a menu option and follow the prompts.
5. Have fun managing your robot's movements!

## 💡 Project Learning Goals

This project demonstrates how different data structures can be used to solve practical programming problems. It also provides experience with organizing C++ programs, implementing data structure operations, and debugging program behavior.

---

### 💗 Happy Command Processing!
