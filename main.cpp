
#include <iostream>
#include <string>
#include "sqlite3.h"

using namespace std;

// Connect to the database and create the table
bool connectDatabase(sqlite3*& db)
{
    int result = sqlite3_open("emails.db", &db);

    if (result != SQLITE_OK)
    {
        cout << "Database connection failed!\n";
        return false;
    }

    cout << "Database connected successfully!\n";

    const char* sql =
        "CREATE TABLE IF NOT EXISTS users ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "email TEXT UNIQUE NOT NULL);";

    result = sqlite3_exec(db, sql, nullptr, nullptr, nullptr);

    if (result != SQLITE_OK)
    {
        cout << "Table creation failed!\n";
        return false;
    }

    // Sample emails for testing
    const char* sampleData =
        "INSERT OR IGNORE INTO users (email) VALUES "
        "('test@gmail.com'),"
        "('hello@gmail.com'),"
        "('student@gmail.com');";

    sqlite3_exec(db, sampleData, nullptr, nullptr, nullptr);

    return true;
}

// Check whether an email exists
bool checkEmail(sqlite3* db, const string& email)
{
    const char* sql =
        "SELECT id FROM users WHERE email = ? COLLATE NOCASE;";

    sqlite3_stmt* statement;

    int result = sqlite3_prepare_v2(
        db, sql, -1, &statement, nullptr
    );

    if (result != SQLITE_OK)
    {
        cout << "Query preparation failed!\n";
        return false;
    }

    sqlite3_bind_text(
        statement, 1, email.c_str(), -1, SQLITE_TRANSIENT
    );

    result = sqlite3_step(statement);

    bool exists = (result == SQLITE_ROW);

    sqlite3_finalize(statement);

    return exists;
}

int main()
{
    sqlite3* db = nullptr;

    if (!connectDatabase(db))
    {
        if (db != nullptr)
            sqlite3_close(db);

        return 1;
    }

    string email;

    cout << "\nEnter email address: ";
    cin >> email;

    if (checkEmail(db, email))
    {
        cout << "\nEmail already exists in database!\n";
    }
    else
    {
        cout << "\nEmail does not exist in database!\n";
    }

    sqlite3_close(db);

    return 0;
}
