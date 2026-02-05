#include <iostream>
#include <vector>
#include <string>

using namespace std;


class Book {
public:
    int id;
    string title;
    string author;
    bool isAvailable;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        isAvailable = true;
    }
};

class Library {
private:
    vector<Book> books;

public:
    void addBook(Book b) {
        books.push_back(b);
        cout << "Book added successfully" << endl;
    }

    bool searchBook(string title) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].title == title) {
                cout << "Book found: "
                     << books[i].title
                     << " by "
                     << books[i].author << endl;
                return true;
            }
        }
        cout << "Book not found" << endl;
        return false;
    }

    bool borrowBook(int id) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id && books[i].isAvailable) {
                books[i].isAvailable = false;
                cout << "Book borrowed successfully" << endl;
                return true;
            }
        }
        cout << "Book cannot be borrowed" << endl;
        return false;
    }

    bool returnBook(int id) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id && !books[i].isAvailable) {
                books[i].isAvailable = true;
                cout << "Book returned successfully" << endl;
                return true;
            }
        }
        cout << "Book cannot be returned" << endl;
        return false;
    }

    bool removeBook(int id) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id) {
                books.erase(books.begin() + i);
                cout << "Book removed successfully" << endl;
                return true;
            }
        }
        cout << "Book not found" << endl;
        return false;
    }
};

int main() {
    Library library;

    Book b1(1, "C++ Basics", "John Doe");
    Book b2(2, "OOP Concepts", "Jane Smith");

    library.addBook(b1);
    library.addBook(b2);

    library.searchBook("C++ Basics");
    library.searchBook("Java");

    library.borrowBook(1);
    library.borrowBook(1);

    library.returnBook(1);

    library.removeBook(2);

    return 0;
}
