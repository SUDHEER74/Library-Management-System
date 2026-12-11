# 📚 Library Management System Using C

**👨‍💻 Developed by:** Sudheer Nandipati

**💻 Programming Language:** C  
**🔗 Data Structure:** Singly Linked List  
**💾 Storage:** Text File Handling

---

## 📌 1. Project Description

The Library Management System is a menu-driven application developed using C programming.

It manages book records using a Singly Linked List and File Handling. Users can add, display, search, edit, count and issue books.

Book records are stored in a text file to maintain data between program executions.

## 🎯 2. Project Objectives

- 📖 Manage book records efficiently.
- 🔗 Implement Singly Linked List operations.
- 🧠 Understand pointers and dynamic memory allocation.
- 💾 Implement file handling for permanent storage.
- 🛠️ Develop a modular C application.

## ✨ 3. Features

1. ➕ Add Book
2. 📋 Display All Books
3. 🔢 Count Available Books
4. ✏️ Edit Book Information
5. 📤 Issue Book
6. 🔍 Find Book by Title
7. 👤 Find Book by Author
8. 💾 Save Book Information
9. 🔄 Load Previous Records
10. 🛡️ Prevent Duplicate Records

## 🧰 4. Concepts Used

- Structures
- Pointers
- Singly Linked List
- Dynamic Memory Allocation
- User-Defined Functions
- String Handling
- File Handling
- Modular Programming
- Makefile

## 📁 5. Project Structure

```text
Library-Management-System/
|
|-- main.c
|-- library.c
|-- file.c
|-- library.h
|-- Makefile
|-- README.md
|-- books.txt
```

### 📄 File Description

- `main.c` - Main function and menu operations.
- `library.c` - Book management operations.
- `file.c` - Saving and loading book records.
- `library.h` - Structure and function declarations.
- `Makefile` - Compilation instructions.
- `README.md` - Project documentation.
- `books.txt` - Stores book records.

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
Book already exists!
```

### 📤 Issue Book

```text
Book issued successfully!
```

### 🔢 Count Available Books

```text
Available Books: 4
```

### 💾 Save Book Information

```text
Books saved successfully!
```

### 🔄 Load Previous Records

```text
Books loaded successfully!
```

*Note: These are illustrative expected outputs, not verified test results.*

## 🧪 7. Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC01 | ➕ Add a new book | Book added successfully |
| TC02 | 🛡️ Add duplicate book | Duplicate rejected |
| TC03 | 📋 Display all books | All records displayed |
| TC04 | 🔢 Count available books | Available count displayed |
| TC05 | 🔍 Search by title | Matching book displayed |
| TC06 | 👤 Search by author | Matching books displayed |
| TC07 | 📤 Issue a book | Available count decreases |
| TC08 | ⚠️ Issue unavailable book | Not available message |
| TC09 | ✏️ Edit book information | Information updated |
| TC10 | 💾 Save book information | Records saved |
| TC11 | 🔄 Restart application | Previous records loaded |
| TC12 | ❌ Search nonexistent book | Book not found |

## 💽 8. File Storage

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

### 🛠️ Compile the project

```bash
make
```

### ▶️ Run the application

```bash
./library
```

### 🧹 Clean generated files

```bash
make clean
```

## 🧠 10. Memory Management

- `malloc()` allocates memory for each book node.
- `free()` releases dynamically allocated memory.
- `free_list()` releases all linked-list nodes before program termination.

## 🚀 11. Future Enhancements

- 🗑️ Add book deletion functionality.
- 👥 Add student/member management.
- 📥 Implement book return functionality.
- 📅 Add issue and return date tracking.
- ✅ Improve input validation.
- 🔃 Add book sorting options.

## 👨‍💻 12. Author

**Sudheer Nandipati**

🎓 B.Tech - Electronics and Communication Engineering

💻 C Programming | Embedded Systems Enthusiast

🐙 GitHub: https://github.com/SUDHEER74

---

⭐ **If you find this project useful, consider giving the repository a star!**

📌 **Project:** Library Management System  
🛠️ **Developed using:** C Programming, Singly Linked List and File Handling.
