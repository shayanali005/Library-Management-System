#include "Book.h"

int main() {
    cout << "📚 Library Management System 📚" << endl;

    // Step 1: Create array of 5 Book pointers
    Book* library[5];

    // Step 2: Dynamically allocate 5 different books
    library[0] = new Book(1, "Introduction to C++", "Bjarne Stroustrup");
    library[1] = new Book(2, "Data Structures", "Weiss");
    library[2] = new Book(3, "Algorithms Unlocked", "Cormen");
    library[3] = new Book(4, "Clean Code", "Robert C. Martin");
    library[4] = new Book(5, "Object-Oriented Design", "Grady Booch");

    cout << "\nBooks added successfully!\n\nDisplaying all books:\n";
    for (int i = 0; i < 5; i++)
        library[i]->displayBook();

    cout << "\n--- Borrowing Books ---\n";
    library[0]->borrowBook("Ahmed");
    library[1]->borrowBook("Sara");

    cout << "\nDisplaying all books after borrowing:\n";
    for (int i = 0; i < 5; i++)
        library[i]->displayBook();

    cout << "\n--- Returning a Book ---\n";
    library[0]->returnBook("Ahmed");

    cout << "\nDisplaying all books after returning:\n";
    for (int i = 0; i < 5; i++)
        library[i]->displayBook();

    // Step 3: Deallocate all memory
    for (int i = 0; i < 5; i++)
        delete library[i];

    cout << "\nAll memory deallocated successfully.\n";

    return 0;
}
