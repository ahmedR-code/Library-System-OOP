#include "User.h"
#include <iostream>
#include <algorithm>

User::User(int id, string name, vector<int> borrowedBooks) 
    : id(id), name(name), borrowedBooks(borrowedBooks) {}

int User::getId() const {
    return id;
}

string User::getName() const {
    return name;
}

vector<int> User::getBorrowedBooks() const {
    return borrowedBooks;
}

void User::setId(int id) {
    this->id = id;
}

void User::setName(string name) {
    this->name = name;
}

void User::setBorrowedBooks(vector<int> borrowedBooks) {
    this->borrowedBooks = borrowedBooks;
}

void User::borrowBook(int id) {
    borrowedBooks.push_back(id);
}

void User::returnBook(int id) {
    auto it = find(borrowedBooks.begin(), borrowedBooks.end(), id);
    if (it != borrowedBooks.end()) {
        borrowedBooks.erase(it);
    }
}