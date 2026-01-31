#ifndef USER_H
#define USER_H
#include <string>
#include <vector>
using namespace std;
class User {
    private:
        int id;
        string name;
        vector<int> borrowedBooks;
    public:
        User(int id, string name, vector<int> borrowedBooks);
        int getId() const;
        string getName() const;
        vector<int> getBorrowedBooks() const;
        void setId(int id);
        void setName(string name);
        void setBorrowedBooks(vector<int> borrowedBooks);
        void borrowBook(int id);
        void returnBook(int id);
            
};
#endif