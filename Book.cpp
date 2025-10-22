#include "Book.h"

// Constructor definition
Book::Book(int id, string t, string a) {
    bookID = id;
    title = t;
    author = a;
    isAvailable = true; // Initially available
}

// Display book info
void Book::displayBook() const {
    cout << "Book ID: " << bookID
         << ", Title: " << title
         << ", Author: " << author
         << ", Available: " << (isAvailable ? "Yes" : "No")
         << endl;
}

// Borrow book
void Book::borrowBook(string borrower) {
    if (isAvailable) {
        isAvailable = false;
        cout << borrower << " borrowed: " << title << endl;
    } else {
        cout << title << " is not available right now.\n";
    }
}

// Return book
void Book::returnBook(string borrower) {
    if (!isAvailable) {
        isAvailable = true;
        cout << borrower << " returned: " << title << endl;
    } else {
        cout << title << " was not borrowed.\n";
    }
}
