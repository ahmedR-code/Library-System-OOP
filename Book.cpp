#include "Book.h"

Book::Book(int id, string title, string author, bool isAvailable) 
    : id(id), title(title), author(author), isAvailable(isAvailable) {}

int Book::getId() const {
    return id;
}

string Book::getTitle() const {
    return title;
}

string Book::getAuthor() const {
    return author;
}

bool Book::getIsAvailable() const {
    return isAvailable;
}

void Book::setIsAvailable(bool available) {
    isAvailable = available;
}

void Book::displayBookInfo() const {
    cout << "ID: " << id << ", Title: " << title << ", Author: " << author 
         << ", Available: " << (isAvailable ? "Yes" : "No") << endl;
}