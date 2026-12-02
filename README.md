# 🎓 College Attendance Management System

\<p align="center">   \<img src="[https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c](https://img.shields.io/badge/Language-C-blue?style=for-the-badge\&logo=c)" />   \<img src="[https://img.shields.io/badge/Concept-Data%20Structures-orange?style=for-the-badge](https://img.shields.io/badge/Concept-Data%20Structures-orange?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Project-Console%20Based-success?style=for-the-badge](https://img.shields.io/badge/Project-Console%20Based-success?style=for-the-badge)" />   \<img src="[https://img.shields.io/badge/Status-Developing-yellow?style=for-the-badge](https://img.shields.io/badge/Status-Developing-yellow?style=for-the-badge)" /> \</p>

## 📌 About The Project

The **College Attendance Management System** is a menu-driven application developed using the C programming language.

It helps manage student records and attendance through a simple console interface. The project demonstrates the practical implementation of **Singly Linked Lists, Dynamic Memory Allocation, Searching, Sorting, Structures, and Functions**.

The system allows users to add students, mark attendance, display records, search students by ID, and sort students according to their attendance percentage.

## ✨ Key Features

| Feature                  | Description                                   |
| ------------------------ | --------------------------------------------- |
| ➕ Add Student            | Add a student using ID and name               |
| 📝 Mark Attendance       | Mark students as Present or Absent            |
| 📋 Display Records       | Display student details and attendance        |
| 🔍 Search Student        | Search a student using their ID               |
| 📊 Sort Students         | Sort students by attendance percentage        |
| 📈 Attendance Percentage | Calculate attendance percentage automatically |

## 🛠️ Technologies & Concepts Used

### Programming Technology

- **C Programming:** Core development language.
- **Standard C Libraries:** `stdio.h`, `stdlib.h` and `string.h` (when using standard string functions).
- **GCC Compiler:** Used to compile the program.
- **VS Code:** Development environment.

### Data Structures & Algorithms

| Concept                   | Application                                   |
| ------------------------- | --------------------------------------------- |
| Structure (`struct`)      | Stores student information                    |
| Singly Linked List        | Maintains student records                     |
| Dynamic Memory Allocation | Creates student nodes using `malloc()`        |
| Traversal                 | Visits student nodes                          |
| Linear Search             | Searches students by ID                       |
| Comparison-based Sorting  | Sorts students by attendance                  |
| Conditional Statements    | Handles attendance choices                    |
| Loops                     | Processes student records and menu operations |

## 🏗️ System Architecture

The application follows a simple modular structure.

```mermaid
flowchart TD
    A([Start]) --> B[Display Main Menu]
    B --> C{Select Operation}

    C -->|1| D[Add Student]
    C -->|2| E[Mark Attendance]
    C -->|3| F[Display Students]
    C -->|4| G[Search Student]
    C -->|5| H[Sort by Attendance]
    C -->|6| I([Exit])

    D --> J[Update Linked List]
    E --> K[Update Present and Absent Counters]
    F --> L[Calculate Attendance Percentage]
    G --> M[Search by Student ID]
    H --> N[Compare Attendance Percentages]

    J --> B
    K --> B
    L --> B
    M --> B
    N --> B
```

## 🔗 Data Structure Design

### Student Structure

Each student is represented by a node of a singly linked list.

```c
struct Student {
    int id;
    int present;
    int absent;
    char name[30];
    int attendance[100];
    struct Student *next;
};
```

### Linked List Representation

```mermaid
flowchart LR
    H[HEAD] --> A["Student 1<br/>ID: 101"]
    A --> B["Student 2<br/>ID: 102"]
    B --> C["Student 3<br/>ID: 103"]
    C --> N[NULL]
```

**How it works:**

- `head` stores the address of the first student node.
- Each node stores student information.
- `next` stores the address of the next node.
- The last node points to `NULL`.

**Insertion Technique:** New students are inserted at the beginning of the linked list.

## ⚙️ Attendance Calculation

The system calculates attendance percentage using:

[
\text{Attendance Percentage} =
\frac{\text{Present}}{\text{Present}+\text{Absent}}\times100
]

**Example:**

Suppose a student has:

- Present = 18
- Absent = 2
- Total Classes = 20

[
\frac{18}{20}\times100 = 90%
]

The attendance percentage is displayed automatically.

## 🔄 Working Process

1. The program starts and displays the main menu.
2. The user selects an operation.
3. The selected function performs the required task.
4. Student information is maintained through a linked list.
5. Attendance counters are updated.
6. The user can continue selecting operations until choosing Exit.

## 💻 Installation & Execution

### Step 1: Clone the Repository

```bash
git clone https://github.com/manasshrivastav/CollegeAttendenceManagement.git
```

### Step 2: Open the Project

```bash
cd CollegeAttendenceManagement
```

### Step 3: Compile the Program

```bash
gcc code.c -o attendance
```

### Step 4: Run the Program

**Windows:**

```bash
attendance.exe
```

**Linux / macOS:**

```bash
./attendance
```

> Replace `code.c` with your actual C source filename if it is different.

## 📸 Application Menu

Example of the console menu:

```text
=================================
 COLLEGE ATTENDANCE MANAGEMENT
=================================

1. Add Student
2. Mark Attendance
3. Display Students
4. Search Student
5. Sort Students
6. Exit

Enter Choice:
```

## ⏱️ Algorithm Complexity

Let `n` represent the number of students.

| Operation        | Time Complexity |
| ---------------- | --------------- |
| Add Student      | O(1)            |
| Mark Attendance  | O(n)            |
| Display Students | O(n)            |
| Search Student   | O(n)            |
| Sort Students    | O(n²)           |

*These complexities describe the current implementation.*

## 🚀 Future Enhancements

The following features can make the project more advanced:

- [ ] Store student records permanently using file handling.
- [ ] Maintain daily attendance history using the attendance array.
- [ ] Add student deletion and update functionality.
- [ ] Support full names containing spaces.
- [ ] Generate monthly attendance reports.
- [ ] Add minimum attendance alerts.
- [ ] Develop a graphical user interface.
- [ ] Add login and administrator authentication.

## 🎯 Learning Outcomes

Through this project, I practiced:

- Implementing Singly Linked Lists in C.
- Understanding pointers and dynamic memory allocation.
- Working with structures and functions.
- Performing searching and sorting operations.
- Applying logical thinking to a real-world problem.
- Developing a menu-driven application.

## 👨‍💻 Author

**Manas Shrivastav**

B.Tech Student | Arya College of Engineering

**Project:** College Attendance Management System

---

\<p align="center">   ⭐ If you find this project useful, consider giving it a star! \</p>

\<p align="center">   \<b>Learning Data Structures Through Real-World Projects 🚀\</b> \</p>
