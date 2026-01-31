#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool isAvailable;

public:
    Book(int id, string title, string author, bool isAvailable);
    
    int getId() const;
    string getTitle() const;
    string getAuthor() const;
    bool getIsAvailable() const;
    
    void setIsAvailable(bool available);
    void displayBookInfo() const;
};

#endif