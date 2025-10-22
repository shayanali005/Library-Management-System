#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookID;
    string title;
    string author;
    bool isAvailable;

public:
    // Constructor
    Book(int id, string t, string a);

    // Member functions
    void displayBook() const;
    void borrowBook(string borrower);
    void returnBook(string borrower);
};

#endif
