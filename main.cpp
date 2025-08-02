#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class Book {
public:
    int id;
    string title, author;
    bool isIssued;

    Book(int id, string title, string author, bool isIssued = false) : id(id), title(title), author(author), isIssued(isIssued) {}
};

class User {
public:
    int userId;
    string name;

    User(int userId, string name) : userId(userId), name(name) {}
};

class Library {
    vector<Book> books;
    vector<User> users;
public:
    void addBook();
    void showBooks();
    void addUser();
    void issuedBook();
    void returnBook();
};

void Library::addBook() {
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, title);
    cout << "Enter Author Title: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));
    cout << "Book added successfully!\n";
}

void Library::showBooks() {
    cout << "\n=== List of Books ===\n";
    for (const Book& b : books) {
        cout << "ID: " << b.id
             << ", Title: " << b.title
             << ", Author: " << b.author
             << ", Issued: " << (b.isIssued ? "Yes" : "No") << "\n";
    }
}

void Library::addUser() {
    int id;
    string name;

    cout << "Enter User ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter User Name: ";
    getline(cin, name);

    users.push_back(User(id, name));
    cout << "User added successfully!\n";
}

void Library::issuedBook() {
    int bookId;
    cout << "Enter Book ID to issue: ";
    cin >> bookId;

    for (Book& b: books) {
        if (b.id == bookId) {
            if (!b.isIssued) {
                b.isIssued = true;
                cout << "Book issued successfully.\n";
            } else {
                cout << "Book is already issued.\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

void Library::returnBook() {
    int bookId;
    cout << "Enter Book ID to return: ";
    cin >> bookId;

    for (Book& b: books) {
        if (b.id == bookId) {
            if (b.isIssued) {
                b.isIssued = false;
                cout << "Book returned successfully.\n";
            } else {
                cout << "Book was not issued.\n";
            }

            return;
        }

    }

    cout << "Book not found.\n";
}    

int main() {
    Library lib;
    int choice;

    while (true) {
        cout << "\n=== Library Menu ===\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Add User\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: lib.addBook(); break;
            case 2: lib.showBooks(); break;
            case 3: lib.addUser(); break;
            case 4: lib.issuedBook(); break;
            case 5: lib.returnBook(); break;
            case 0: exit(0);
            default: cout << "Invalid choice.\n";
        }
    }

    return 0;
}