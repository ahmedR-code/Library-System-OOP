#include "Library.h"
#include <iostream>

void Library::addBook(Book* book) {
    books.push_back(book);
}

void Library::displayBooks() {
    for (const auto& book : books) {
        book->displayBookInfo();
    }
}

void Library::borrowBook(int id, User* user) {
    for (auto& book : books) {
        if (book->getId() == id) {
            if (book->getIsAvailable()) {
                book->setIsAvailable(false);
                user->borrowBook(id);
                cout << "Book '" << book->getTitle() << "' borrowed successfully by " << user->getName() << endl;
            } else {
                cout << "Book '" << book->getTitle() << "' is not available." << endl;
            }
            return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}

void Library::displayAvailableBooks() {
    for (const auto& book : books) {
        if (book->getIsAvailable()) {
            book->displayBookInfo();
        }
    }
}

void Library::displayBorrowedBooks() {
    for (const auto& book : books) {
        if (!book->getIsAvailable()) {
            book->displayBookInfo();
        }
    }
}

void Library::returnBook(int id, User* user) {
     for (auto& book : books) {
        if (book->getId() == id) {
             book->setIsAvailable(true);
             user->returnBook(id);
             cout << "Book '" << book->getTitle() << "' returned successfully by " << user->getName() << endl;
             return;
        }
    }
    cout << "Book with ID " << id << " not found." << endl;
}