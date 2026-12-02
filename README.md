# Email Checker using C++ and SQLite

## About the Project

Email Checker is a beginner-friendly C++ project that uses SQLite to check whether an email address already exists in a local database.

The program searches the database and displays whether the entered email address is already registered.

## Features

- Connects to an SQLite database.
- Creates a users table automatically.
- Stores sample email records for testing.
- Checks whether an email exists in the database.
- Uses SQL queries to search for matching email addresses.
- Uses prepared statements for safer database queries.

## Technologies Used

- C++
- SQLite
- GCC / MinGW
- Visual Studio Code

## Project Structure

- `main.cpp` – Main C++ program.
- `sqlite3.c` – SQLite implementation.
- `sqlite3.h` – SQLite header file.

## How to Run

### 1. Compile SQLite

```bash
gcc -c sqlite3.c -o sqlite3.o
```

### 2. Compile the C++ program

```bash
g++ main.cpp sqlite3.o -o EmailChecker.exe
```

### 3. Run the program

```bash
.\EmailChecker.exe
```

## Sample Testing

| Email | Expected Result |
|---|---|
| test@gmail.com | Email already exists |
| hello@gmail.com | Email already exists |
| random@gmail.com | Email does not exist |

## Learning Objectives

This project helps beginners understand:

- Database connectivity in C++.
- Basic SQL queries.
- SQLite integration.
- User-defined functions.
- Prepared statements.
- Basic database operations.

## Future Improvements

- Add new email records.
- Add email format validation.
- Improve error handling.
- Build a user interface.
- Explore deployment.

## Important Note

This project checks whether an email address exists in its own local SQLite database. It does not verify whether an actual Gmail or other email account exists.

---

**Created as a beginner C++ and database learning project.**