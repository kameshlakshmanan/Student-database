# Student Record Management System

A **menu-driven Student Record Management System** developed using the **C programming language**. This project demonstrates the practical implementation of **Singly Linked Lists, Structures, Dynamic Memory Allocation, File Handling, Searching, Sorting, and Modular Programming**.

---

## Project Objectives

The main objectives of this project are:

* To implement a student record management system using C.
* To understand and apply **structures** in C.
* To manage records dynamically using a **Singly Linked List**.
* To perform insertion and deletion operations on linked list nodes.
* To search student records using different criteria.
* To modify existing student information.
* To sort student records by name or percentage.
* To store records permanently using file handling.
* To load previously saved records when the program starts.
* To organize a C project into multiple source and header files.
* To use a `Makefile` to simplify project compilation.

---

## Features

### 1. Add Student Record

The application allows users to add new student records dynamically.

Each record contains:

* Roll Number
* Student Name
* Percentage

The new student is dynamically allocated using `malloc()` and added to the linked list.

The program also allows multiple student records to be added continuously without returning to the main menu after every insertion.

---

### 2. Display Student Records

All student records can be displayed in a structured table format.

Example:

```text
+----------+----------------------+------------+
| Roll No. | Name                 | Percentage |
+----------+----------------------+------------+
| 1        | Vickey               | 100.00     |
+----------+----------------------+------------+
```

The display functionality traverses the linked list from the head node to the last node and prints each student's details.

---

### 3. Delete Student Record

Student records can be deleted using:

* Roll Number
* Student Name

If a student name occurs more than once, the matching records are displayed and the user can select the required record using its roll number.

The deletion operation correctly updates the linked list connections and releases the memory of the deleted node using `free()`.

---

### 4. Modify Student Record

Existing student records can be modified using:

* Roll Number
* Name
* Percentage

The user can modify:

* Student Name
* Student Percentage

When searching by name or percentage produces multiple matching records, the program displays the matching records and allows the user to select a specific record using the roll number.

---

### 5. Search Student Records

The project includes search functionality for finding student records.

Records can be searched using:

* Roll Number
* Name
* Percentage

The search module contains helper functions for:

* Finding a student by name
* Finding a student by roll number
* Finding a student by percentage
* Counting records with a matching name
* Counting records with a matching percentage

These functions are also used by other modules such as delete and modify.

---

### 6. Sort Student Records

The application provides sorting functionality based on:

* Student Name
* Student Percentage

The sorting operation creates a separate linked list containing copied student records. The sorted list is then displayed.

This approach allows the original linked list to remain unchanged while displaying the records in sorted order.

Sorting by percentage displays students in descending order, while sorting by name arranges records alphabetically.

---

### 7. Save Student Records

Student records can be saved to a file named:

```text
data.txt
```

The save functionality traverses the linked list and writes each student's:

* Roll Number
* Name
* Percentage

to the data file.

---

### 8. Load Student Records

When the application starts, it attempts to load previously saved student records from:

```text
data.txt
```

The records are dynamically allocated and reconstructed into a singly linked list.

This allows student information to persist between different executions of the program.

---

### 9. Save and Exit

When the user selects the Exit option, the program provides two choices:

* Save and Exit
* Exit Without Saving

This gives the user control over whether the latest changes should be stored in the data file.

---

## Main Menu

The application provides the following menu:

```text
****** STUDENT RECORD MENU ******

+------------+-------------------------+
|  choice    | Operation               |
+------------+-------------------------+
| A / a      | Add the student         |
| D / d      | Delete the student      |
| S / s      | Show the data           |
| M / m      | Modify a Record         |
| V / v      | Save                    |
| T / t      | Sort the List           |
| E / e      | Exit                    |
+------------+-------------------------+
```

### Menu Operations

| Choice  | Operation | Description                          |
| ------- | --------- | ------------------------------------ |
| `A / a` | Add       | Add new student records              |
| `D / d` | Delete    | Delete a student record              |
| `S / s` | Show      | Display all student records          |
| `M / m` | Modify    | Modify name or percentage            |
| `V / v` | Save      | Save records to `data.txt`           |
| `T / t` | Sort      | Sort records by name or percentage   |
| `E / e` | Exit      | Save and exit or exit without saving |

---

## Project Structure

The project follows a modular structure where each operation is implemented in a separate source file.

```text
Student-Record-Management-System/
│
├── main.c
├── student.h
├── add.c
├── delete.c
├── display.c
├── modify.c
├── search.c
├── sort.c
├── file.c
├── exit.c
├── data.txt
├── Makefile
└── README.md

---


## Compilation

The project includes a `Makefile` to automate the compilation process.

If `make` is installed on your system, build the project using:

```bash
make
```

After successful compilation, run the generated executable using:

```bash
./out
```

If the executable generated by the Makefile has a different name, use that executable name instead.

---

## Running the Application

After starting the program, the main menu is displayed:

```text
****** STUDENT RECORD MENU ******

+------------+-------------------------+
|  choice    | Operation               |
+------------+-------------------------+
| A / a      | Add the student         |
| D / d      | Delete the student      |
| S / s      | Show the data           |
| M / m      | Modify a Record         |
| V / v      | Save                    |
| T / t      | Sort the List           |
| E / e      | Exit                    |
+------------+-------------------------+

Enter your choice:
```

Enter the corresponding character to perform the required operation.

---

## Example Workflow

A typical workflow may be:

```text
1. Start the application
2. Existing records are loaded from data.txt
3. Add a new student
4. Display the student records
5. Search for a student
6. Modify student details if required
7. Sort the records for display
8. Delete a record if required
9. Save the updated records
10. Exit the application
```

---

## Data Persistence

The application uses `data.txt` to maintain student information between program executions.

For example, after saving:

```text
1 vickey 100.00
2 arun 85.50
3 priya 91.00
```

When the program is started again, these records can be loaded back into the linked list.

---

## Learning Outcomes

By completing this project, the following concepts can be practiced:

* Understanding structures in C
* Creating and managing linked lists
* Using pointers effectively
* Allocating and freeing dynamic memory
* Implementing insertion and deletion operations
* Searching linked list records
* Implementing sorting algorithms
* Working with files in C
* Splitting a project into multiple source files
* Using header files for function declarations
* Using Makefiles for project compilation
* Designing a menu-driven application

---

## Future Improvements

Possible improvements that can be added in future versions include:

* Automatic assignment of the smallest available roll number
* Improved input validation
* Handling duplicate student records
* Case-insensitive name searching and sorting
* More robust file error handling
* Better validation of percentage values
* Improved search functionality by roll number and percentage
* Adding a confirmation before deleting a record
* Adding a dedicated `clean` operation through the Makefile
* Improving the exit flow to terminate immediately after selecting an exit option

---

## Conclusion

The **Student Record Management System** is a practical C programming project that combines fundamental programming concepts with real-world data management.

The project demonstrates how **structures, pointers, dynamic memory allocation, singly linked lists, file handling, searching, sorting, and modular programming** can be combined to build a functional application.

The modular organization of the project also provides practical experience in developing larger C programs using multiple source files, a shared header file, and a Makefile.

---

****
