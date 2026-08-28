#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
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

class Member {
public:
    int id;
    string name;

    Member(int i, string n) {
        id = i;
        name = n;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook() {
        int id;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    void addMember() {
        int id;
        string name;

        cout << "Enter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));
        cout << "Member added successfully!\n";
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "No books available.\n";
            return;
        }

        cout << "\n--- Books List ---\n";

        for (auto &book : books) {
            cout << "ID: " << book.id
                 << " | Title: " << book.title
                 << " | Author: " << book.author
                 << " | Status: "
                 << (book.issued ? "Issued" : "Available")
                 << endl;
        }
    }

    void displayMembers() {
        if (members.empty()) {
            cout << "No members available.\n";
            return;
        }

        cout << "\n--- Members List ---\n";

        for (auto &member : members) {
            cout << "ID: " << member.id
                 << " | Name: " << member.name
                 << endl;
        }
    }

    void issueBook() {
        int id;
        cout << "Enter Book ID to issue: ";
        cin >> id;

        for (auto &book : books) {
            if (book.id == id) {
                if (!book.issued) {
                    book.issued = true;
                    cout << "Book issued successfully!\n";
                } else {
                    cout << "Book is already issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    void returnBook() {
        int id;
        cout << "Enter Book ID to return: ";
        cin >> id;

        for (auto &book : books) {
            if (book.id == id) {
                if (book.issued) {
                    book.issued = false;
                    cout << "Book returned successfully!\n";
                } else {
                    cout << "Book was not issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    void searchBook() {
        string keyword;
        cin.ignore();

        cout << "Enter title or author to search: ";
        getline(cin, keyword);

        bool found = false;

        for (auto &book : books) {
            if (book.title.find(keyword) != string::npos ||
                book.author.find(keyword) != string::npos) {

                cout << "\nBook ID: " << book.id
                     << "\nTitle: " << book.title
                     << "\nAuthor: " << book.author
                     << "\nStatus: "
                     << (book.issued ? "Issued" : "Available")
                     << endl;

                found = true;
            }
        }

        if (!found)
            cout << "No matching book found.\n";
    }
};

int main() {
    Library library;
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Display Books\n";
        cout << "4. Display Members\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "7. Search Book\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            library.addBook();
            break;

        case 2:
            library.addMember();
            break;

        case 3:
            library.displayBooks();
            break;

        case 4:
            library.displayMembers();
            break;

        case 5:
            library.issueBook();
            break;

        case 6:
            library.returnBook();
            break;

        case 7:
            library.searchBook();
            break;

        case 8:
            cout << "Thank you!\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 8);

    return 0;
}
