#include <iostream>
#include <string>
using namespace std;

// Maximum number of books
const int MAX_BOOKS = 100;

// Arrays to store book data
string bookTitles[MAX_BOOKS];
string bookAuthors[MAX_BOOKS];
string bookStatus[MAX_BOOKS]; // Available / Borrowed

int bookCount = 0;

// Function Prototypes
void addBook();
void searchBook();
void borrowBook();
void returnBook();
void displayBooks();
void menu();

int main() {
    menu();
    return 0;
}

// ================= MENU =================
void menu() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Borrow a Book\n";
        cout << "4. Return a Book\n";
        cout << "5. Display All Books\n";
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: addBook(); break;
            case 2: searchBook(); break;
            case 3: borrowBook(); break;
            case 4: returnBook(); break;
            case 5: displayBooks(); break;
            case 0: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 0);
}

// ================= ADD BOOK =================
void addBook() {
    if (bookCount >= MAX_BOOKS) {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter Book Title: ";
    getline(cin, bookTitles[bookCount]);

    cout << "Enter Author Name: ";
    getline(cin, bookAuthors[bookCount]);

    bookStatus[bookCount] = "Available";
    bookCount++;

    cout << "Book added successfully!\n";
}

// ================= SEARCH BOOK =================
void searchBook() {
    string title;
    bool found = false;

    cout << "Enter book title to search: ";
    getline(cin, title);

    for (int i = 0; i < bookCount; i++) {
        if (bookTitles[i] == title) {
            cout << "\nBook Found!\n";
            cout << "Title  : " << bookTitles[i] << endl;
            cout << "Author : " << bookAuthors[i] << endl;
            cout << "Status : " << bookStatus[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Book not found!\n";
    }
}

// ================= BORROW BOOK =================
void borrowBook() {
    string title;
    bool found = false;

    cout << "Enter book title to borrow: ";
    getline(cin, title);

    for (int i = 0; i < bookCount; i++) {
        if (bookTitles[i] == title) {
            found = true;
            if (bookStatus[i] == "Available") {
                bookStatus[i] = "Borrowed";
                cout << "Book borrowed successfully!\n";
            } else {
                cout << "Book is already borrowed!\n";
            }
            break;
        }
    }

    if (!found) {
        cout << "Book not found!\n";
    }
}

// ================= RETURN BOOK =================
void returnBook() {
    string title;
    bool found = false;

    cout << "Enter book title to return: ";
    getline(cin, title);

    for (int i = 0; i < bookCount; i++) {
        if (bookTitles[i] == title) {
            found = true;
            if (bookStatus[i] == "Borrowed") {
                bookStatus[i] = "Available";
                cout << "Book returned successfully!\n";
            } else {
                cout << "Book is already available!\n";
            }
            break;
        }
    }

    if (!found) {
        cout << "Book not found!\n";
    }
}

// ================= DISPLAY BOOKS =================
void displayBooks() {
    if (bookCount == 0) {
        cout << "No books available in the library.\n";
        return;
    }

    cout << "\n===== All Books =====\n";
    for (int i = 0; i < bookCount; i++) {
        cout << "Book " << i + 1 << endl;
        cout << "Title  : " << bookTitles[i] << endl;
        cout << "Author : " << bookAuthors[i] << endl;
        cout << "Status : " << bookStatus[i] << endl;
        cout << "---------------------------\n";
    }
}