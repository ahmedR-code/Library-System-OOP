#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "User.h"

using namespace std;

class Library {
private:
    vector<Book*> books;

public:
    void addBook(Book* book);
    void displayBooks();
    void borrowBook(int id, User* user);
    void displayAvailableBooks();
    void displayBorrowedBooks();
    void returnBook(int id, User* user);
};

#endif