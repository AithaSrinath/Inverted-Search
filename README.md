# Inverted Search Using C

## 📌 Project Overview

Inverted Search is a C programming project that efficiently searches for specific words across multiple text files. It uses a Hash Table and Singly Linked Lists to organize and store words along with their corresponding file names and word counts.

The project helps retrieve information quickly by maintaining an index of words available in multiple files.

## 🚀 Features

- **Create Database:** Creates an index of words from multiple text files.
- **Display Database:** Displays indexed words, file names, and word counts.
- **Search:** Searches for a specific word in the database.
- **Save Database:** Saves the database into a backup file.
- **Update Database:** Updates the database using a previously saved backup file.
- **Duplicate Handling:** Maintains word counts and file information efficiently.

## 🛠️ Technologies Used

- C Programming
- Data Structures
- Hash Tables
- Singly Linked Lists
- Pointers
- Dynamic Memory Allocation
- File Handling

## 📂 Project Structure

```text
Inverted Search/
│
├── main.c
├── Inverted.h
├── create.c
├── display.c
├── search.c
├── save.c
├── update.c
├── validate_files.c
├── check_duplicates.c
├── insert_last.c
├── print_filenames.c
├── get_Index.c
```

## ⚙️ Compilation

Compile the project using GCC:

```bash
gcc *.c -o inverted_search
```

## ▶️ Execution

Run the program by providing text files as command-line arguments:

```bash
./inverted_search file1.txt file2.txt
```

## 📋 Menu Operations

```text
1. Create Database
2. Display Database
3. Save Database
4. Search
5. Update Database
6. Exit
```

## 📚 Concepts Learned

- Implementation of Hash Tables.
- Working with Singly Linked Lists.
- File handling operations.
- Dynamic memory allocation.
- Pointer manipulation.
- Command-line arguments.
- Searching and indexing techniques.

## 👨‍💻 Author

**Aitha Srinath**

