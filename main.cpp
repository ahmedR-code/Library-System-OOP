#include <iostream>
#include "Library.h"
#include "Book.h"
#include "User.h"

using namespace std;


int main() {

    // إنشاء مكتبة
    Library library;

    // إنشاء كتب
    Book* b1 = new Book(1, "Clean Code", "Robert Martin", true);
    Book* b2 = new Book(2, "Design Patterns", "GoF", true);
    Book* b3 = new Book(3, "C++ Primer", "Lippman", true);

    // إضافة الكتب للمكتبة
    library.addBook(b1);
    library.addBook(b2);
    library.addBook(b3);

    // إنشاء مستخدم
    User* u1 = new User(1, "Ahmed", {});

    cout << "=== All Books ===" << endl;
    library.displayBooks();

    cout << "\n=== Borrow Book (ID = 2) ===" << endl;
    library.borrowBook(2, u1);

    cout << "\n=== Available Books ===" << endl;
    library.displayAvailableBooks();

    cout << "\n=== Borrowed Books ===" << endl;
    library.displayBorrowedBooks();

    cout << "\n=== Return Book (ID = 2) ===" << endl;
    library.returnBook(2, u1);

    cout << "\n=== Available Books After Return ===" << endl;
    library.displayAvailableBooks();

    // تنظيف الذاكرة
    delete b1;
    delete b2;
    delete b3;
    delete u1;

    return 0;
}
