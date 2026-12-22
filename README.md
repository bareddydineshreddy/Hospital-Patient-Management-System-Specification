# Hospital Patient Management System

A console-based Hospital Patient Management System developed in **C**. The project demonstrates how linked lists, queues, and stacks can be used together to manage patient records and the consultation waiting workflow.

## Abstract

The Hospital Patient Management System is designed to maintain patient details and organize patients waiting for consultation. When a patient is registered, the program assigns a patient ID, collects the patient's name, age, and reason for the visit, and stores the record in a dynamically allocated singly linked list. The patient's ID is also added to a queue so that patients can be sent for consultation in the order in which they registered.

The system provides options to display all registered patients, view the consultation waiting list, send the next waiting patient for consultation, and search for a patient using the assigned ID. Patient IDs sent from the waiting queue are stored in a stack, which displays the most recently sent patients first. The program uses dynamic memory allocation and releases the allocated linked-list, queue, and stack memory when the user exits.

This project demonstrates fundamental C programming concepts and data structures. It is a command-line learning project, not a production hospital or medical-record system.

## Features

- Register a patient with name, age, and reason for visit.
- Automatically assign a patient ID.
- Store patient records using a **singly linked list**.
- Add newly registered patient IDs to a **FIFO queue**.
- Display the patients waiting for consultation.
- Send the next patient from the queue to consultation.
- Store sent patient IDs in a **stack**.
- Display the most recently sent patients first.
- Search for a patient using the patient ID.
- Free dynamically allocated memory when exiting.

## Program Flow

The following flowchart shows the menu-driven program flow and how patient data moves through the linked list, queue, and stack.

```mermaid
flowchart TD
    A([Start]) --> B[Display main menu]
    B --> C{Select an option}

    C -->|1. Register patient| D[Read patient details]
    D --> E[Assign patient ID]
    E --> F[Add patient record to linked list]
    F --> G[Enqueue patient ID]
    G --> B

    C -->|2. Patient list| H[Traverse and display linked list]
    H --> B

    C -->|3. Consultation pending list| I[Read IDs from waiting queue]
    I --> J[Search and display patient details]
    J --> B

    C -->|4. Send to consult| K[Dequeue next patient ID]
    K --> L{Queue empty?}
    L -->|Yes| M[Display no patients waiting]
    L -->|No| N[Push patient ID onto stack]
    M --> B
    N --> B

    C -->|5. Search patient| O[Enter patient ID]
    O --> P[Search linked list and display result]
    P --> B

    C -->|6. Consultation done list| Q[Display stack entries]
    Q --> B

    C -->|7. Exit| R[Free queue, stack and linked-list memory]
    R --> S([End])

    C -->|Invalid option| T[Display invalid option]
    T --> B
```

### Data Structure Workflow

```mermaid
flowchart LR
    A[Patient registration] --> B["Singly linked list<br/>Complete patient records"]
    A --> C["Queue<br/>Patient IDs waiting"]
    C -->|Dequeue next ID| D["Stack<br/>IDs sent to consultation"]
    B --> E[Search by patient ID]
    B --> F[Display all patients]
    C --> G[Display pending patients]
    D --> H[Display recently sent patients]
```

## Technologies and Concepts

- **Language:** C
- **Compiler:** GCC
- **Build tool:** GNU Make
- **Data structures:** Singly linked list, queue, and stack
- **Memory management:** `malloc()`, `realloc()`, and `free()`
- **Input handling:** `scanf()` and `fgets()`

## Project Structure

```text
Hospital-Patient-Management-System-Specification/
├── Documentation/
│   └── Hospital_Patient_Management_System_Specification.pdf
├── Source_Code/
│   ├── headers.h
│   ├── main.c
│   ├── linked_list.c
│   ├── queue.c
│   ├── stack.c
│   └── makefile
└── README.md
```

| File | Purpose |
|---|---|
| `Source_Code/main.c` | Displays the menu and controls the program using a switch statement. |
| `Source_Code/headers.h` | Contains function declarations shared by the source files. |
| `Source_Code/linked_list.c` | Registers, stores, displays, searches, and frees patient records. |
| `Source_Code/queue.c` | Maintains the FIFO waiting list of patient IDs. |
| `Source_Code/stack.c` | Stores patient IDs removed from the waiting queue and displays them in LIFO order. |
| `Source_Code/makefile` | Compiles the source files and links the executable. |
| `Documentation/` | Contains the project specification document. |

## How to Build and Run

### Requirements

Make sure GCC and GNU Make are installed.

On Ubuntu/Debian:

```bash
sudo apt update
sudo apt install build-essential
```

### Compile

Open a terminal in the project directory and enter the source folder:

```bash
cd Source_Code
make
```

The Makefile builds the executable named `min` inside the `Source_Code/` folder.

### Run

```bash
./min
```

### Clean generated files

The current Makefile does not define a `clean` target. From inside `Source_Code/`, remove generated object files and the executable with:

```bash
rm -f *.o min
```

## Menu Options

| Option | Operation |
|---|---|
| 1 | Register a new patient |
| 2 | Display all registered patients |
| 3 | Display patients waiting for consultation |
| 4 | Send the next waiting patient to consultation |
| 5 | Search for a patient by ID |
| 6 | Display patients stored in the consultation stack |
| 7 | Exit and release allocated memory |

## Concepts Demonstrated

1. **Linked list:** Patient records are created dynamically and connected through pointers.
2. **Queue (FIFO):** The first registered patient waiting in the queue is selected first.
3. **Stack (LIFO):** Patient IDs sent from the queue are pushed onto a stack; the latest entry is displayed first.
4. **Dynamic memory allocation:** Memory is allocated as records are added and released during program exit.
5. **Modular programming:** The program is divided into multiple source files, with shared function declarations in a header file.

## Limitations

- Patient data is stored in RAM and is lost when the program exits.
- The program is a data-structure demonstration and does not provide database storage, authentication, billing, prescriptions, or real clinical workflows.
- The consultation stack records patients sent from the waiting queue; it does not perform or verify a medical consultation.

## Author

**Dinesh Reddy**  
C Programming | Data Structures | Embedded Systems

---

For the detailed project specification, see [Documentation/Hospital_Patient_Management_System_Specification.pdf](Documentation/Hospital_Patient_Management_System_Specification.pdf).