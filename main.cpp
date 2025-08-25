#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Library {
private:
    vector<Book> books;

public:
    void addBook(int id, string title, string author) {
        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void showBooks() {
        cout << "\n--- Library Books ---\n";
        for (auto &b : books) {
            cout << "ID: " << b.id
                 << " | Title: " << b.title
                 << " | Author: " << b.author
                 << " | Issued: " << (b.issued ? "Yes" : "No") << endl;
        }
        cout << "----------------------\n";
    }

    void searchBook(string keyword) {
        cout << "\n--- Search Results ---\n";
        for (auto &b : books) {
            if (b.title.find(keyword) != string::npos || b.author.find(keyword) != string::npos) {
                cout << "ID: " << b.id << " | Title: " << b.title
                     << " | Author: " << b.author
                     << " | Issued: " << (b.issued ? "Yes" : "No") << endl;
            }
        }
        cout << "----------------------\n";
    }

    void issueBook(int id) {
        for (auto &b : books) {
            if (b.id == id) {
                if (!b.issued) {
                    b.issued = true;
                    cout << "Book issued successfully!\n";
                } else {
                    cout << "Sorry, this book is already issued.\n";
                }
                return;
            }
        }
        cout << "Book ID not found.\n";
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Show All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string title, author;
            cout << "Enter Book ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Book Title: ";
            getline(cin, title);
            cout << "Enter Author Name: ";
            getline(cin, author);
            lib.addBook(id, title, author);
        }
        else if (choice == 2) {
            lib.showBooks();
        }
        else if (choice == 3) {
            string keyword;
            cout << "Enter keyword to search: ";
            cin.ignore();
            getline(cin, keyword);
            lib.searchBook(keyword);
        }
        else if (choice == 4) {
            int id;
            cout << "Enter Book ID to issue: ";
            cin >> id;
            lib.issueBook(id);
        }
        else if (choice == 5) {
            cout << "Exiting system...\n";
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
