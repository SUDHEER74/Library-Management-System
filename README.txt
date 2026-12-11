# 📚 Library Management System Using C

<p align="center">

**A Menu-Driven Library Management Application**

Developed by **Sudheer Nandipati** 👨‍💻

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data_Structure-Singly_Linked_List-green)
![Storage](https://img.shields.io/badge/Storage-File_Handling-orange)
![Status](https://img.shields.io/badge/Project-Completed-success)

</p>

---

## 📌 1. Project Description

The **Library Management System** is a menu-driven application developed using C programming.

It manages library book records using a **Singly Linked List** and **File Handling**. Users can add, display, search, edit, count and issue books.

Book records are stored in a text file to maintain data between program executions.

## 🎯 2. Project Objectives

- 📖 Manage book records efficiently.
- 🔗 Implement Singly Linked List operations.
- 🧠 Understand pointers and dynamic memory allocation.
- 💾 Implement file handling for permanent storage.
- 🛠️ Develop a modular C programming application.

## ✨ 3. Features

| Option | Feature |
|---|---|
| ➕ A | Add Book |
| 📋 L | Display All Books |
| 🔢 C | Count Available Books |
| ✏️ E | Edit Book Information |
| 📤 T | Issue Book |
| 🔍 F | Find Book by Title or Author |
| 💾 S | Save Book Information |
| 🚪 Q | Quit Application |

- 🛡️ Prevents duplicate book records.
- 🔄 Loads previously saved records automatically.

## 🧰 4. Technologies and Concepts Used

| Concept | Application |
|---|---|
| 🏗️ Structures | Store book information |
| 👉 Pointers | Access linked-list nodes |
| 🔗 Singly Linked List | Maintain book records |
| 🧠 Dynamic Memory Allocation | `malloc()` and `free()` |
| 🔤 String Handling | `strcmp()` and `strncmp()` |
| 📂 File Handling | `fopen()`, `fprintf()`, `fgets()`, `fclose()` |
| ⚙️ Functions | Modular implementation |
| 🛠️ Makefile | Automate compilation |

## 📁 5. Project Structure

```text
Library-Management-System/
│
├── main.c
├── library.c
├── file.c
├── library.h
├── Makefile
├── README.md
└── books.txt
```

### 📄 Source File Description

- `main.c` – Main function and menu-driven operations.
- `library.c` – Add, display, search, edit, count and issue operations.
- `file.c` – Save and load book records.
- `library.h` – Structure definition and function declarations.
- `Makefile` – Compilation instructions.
- `README.md` – Project documentation.
- `books.txt` – Stores book records in readable text format.

## 🖥️ 6. Sample Program Outputs

### 🏠 Main Menu

```text
========== LIBRARY MANAGEMENT ==========

A. Add Book
L. List Books
C. Count Specific Book
E. Edit Book Information
T. Take Book
F. Find Book
S. Save Book Information
Q. Quit

Enter Your Choice:
```

### ➕ Add Book

```text
Enter Your Choice: A

Enter Book Name: C Programming
Enter Author Name: Dennis Ritchie
Enter Number of Pages: 300
Enter Available Count: 5

Book added successfully!
```

### 📋 Display Books

```text
Enter Your Choice: L

Book Name: C Programming
Author: Dennis Ritchie
Pages: 300
Available Count: 5
```

### 🛡️ Duplicate Book Prevention

```text
Enter Your Choice: A

Enter Book Name: C Programming
Enter Author Name: Dennis Ritchie

Book already exists!
```

### 📤 Issue Book

```text
Enter Your Choice: T

Enter Book Name: C Programming
Enter Author Name: Dennis Ritchie

Book issued successfully!
```

### 🔢 Count Available Books

```text
Enter Your Choice: C

Enter Book Name: C Programming
Enter Author Name: Dennis Ritchie

Available Books: 4
```

### 💾 Save Book Information

```text
Enter Your Choice: S

Books saved successfully!
```

### 🔄 Load Previous Records

```text
Books loaded successfully!
```

*Note: These are illustrative expected outputs, not captured test results.*

## 🧪 7. Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC01 | ➕ Add a new book | Book added successfully |
| TC02 | 🛡️ Add duplicate title and author | Duplicate rejected |
| TC03 | 📋 Display all books | All records displayed |
| TC04 | 🔢 Count an existing book | Available count displayed |
| TC05 | 🔍 Search by title | Matching book displayed |
| TC06 | 🔎 Search by author | Matching books displayed |
| TC07 | 📤 Issue an available book | Count decreases by one |
| TC08 | ⚠️ Issue unavailable book | Not available message |
| TC09 | ✏️ Edit book information | Updated information displayed |
| TC10 | 💾 Save book information | Records saved to books.txt |
| TC11 | 🔄 Restart application | Previous records loaded |
| TC12 | ❌ Search nonexistent book | Book not found message |

## 💽 8. File Storage Format

Book information is stored in `books.txt` in readable text format.

Example:

```text
========== LIBRARY BOOKS ==========

Book Name: C Programming
Author: Dennis Ritchie
Pages: 300
Available Count: 4
```

## ⚙️ 9. Compilation and Execution

### 🛠️ Compile using Makefile

```bash
make
```

### ▶️ Run the application

```bash
./library
```

### 🧹 Clean generated executable

```bash
make clean
```

## 🧠 10. Memory Management

- `malloc()` dynamically allocates memory for each book node.
- `free()` releases dynamically allocated memory.
- `free_list()` releases all linked-list nodes before program termination.

## 🚀 11. Future Enhancements

- 🗑️ Add book deletion functionality.
- 👥 Add student/member management.
- 📥 Implement book return functionality.
- 📅 Add issue and return date tracking.
- ✅ Improve input validation.
- 🔃 Add sorting options for book records.

## 👨‍💻 12. Author

**Sudheer Nandipati**

🎓 B.Tech – Electronics and Communication Engineering

💻 C Programming | Embedded Systems Enthusiast

🐙 GitHub: [SUDHEER74](https://github.com/SUDHEER74)

---

⭐ **If you find this project useful, consider giving the repository a star!**

📌 **Project:** Library Management System  
🛠️ **Developed using:** C Programming, Singly Linked List and File Handling.
