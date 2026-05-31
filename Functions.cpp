#include "Functions.h"
#include "LibraryBook.h"
#include <iostream>
#include <string>

using namespace std;

const int MAX_BOOKS = 100;
LibraryBook library[MAX_BOOKS];
int bookCount = 0;
const int MAX_ALLOWED_DAYS = 7;
const double FINE_PER_DAY = 500;

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        cout << "\nError: Library storage is full!\n";
        return;
    }
    string id, title, author;
    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, title);
    cout << "Enter Author Name: ";
    getline(cin, author);

    library[bookCount] = LibraryBook(id, title, author);
    bookCount++;
    cout << "\nSuccess: Book added successfully!\n";
}

void displayBooks() {
    if (bookCount == 0) {
        cout << "\nThe library is empty. No books to display.\n";
        return;
    }
    cout << "\n=================== LIBRARY BOOKS ===================\n";
    for (int i = 0; i < bookCount; i++) {
        cout << "ID: " << library[i].getBookID()
             << " | Title: " << library[i].getTitle()
             << " | Author: " << library[i].getAuthor() << "\n";
        if (library[i].getBorrowStatus()) {
            cout << "   Status: [Borrowed] by " << library[i].getBorrowerName()
                 << " for " << library[i].getNumberOfDaysBorrowed() << " days.\n";
        } else {
            cout << "   Status: [Available]\n";
        }
        cout << "-----------------------------------------------------\n";
    }
}

void borrowBookMenu() {
    string id, name;
    int days;
    cout << "\nEnter Book ID to borrow: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == id) {
            if (library[i].getBorrowStatus()) {
                cout << "\nError: This book is already borrowed!\n";
                return;
            }
            cout << "Enter Borrower's Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Number of Days to Borrow: ";
            cin >> days;

            library[i].setBorrowerName(name);
            library[i].setNumberOfDaysBorrowed(days);
            library[i].setBorrowStatus(true);
            cout << "\nSuccess: Book borrowed successfully!\n";
            return;
        }
    }
    cout << "\nError: Book ID not found!\n";
}

void returnBookMenu() {
    string id;
    cout << "\nEnter Book ID to return: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == id) {
            if (!library[i].getBorrowStatus()) {
                cout << "\nError: This book is not currently borrowed.\n";
                return;
            }

            int days = library[i].getNumberOfDaysBorrowed();
            if (days > MAX_ALLOWED_DAYS) {
                int overdueDays = days - MAX_ALLOWED_DAYS;
                double fine = overdueDays * FINE_PER_DAY;
                cout << "\n[ALERT]: Book is OVERDUE by " << overdueDays << " days!\n";
                cout << "Fine to be paid: " << fine << " RWF.\n";
            }

            library[i].setBorrowerName("");
            library[i].setNumberOfDaysBorrowed(0);
            library[i].setBorrowStatus(false);
            cout << "\nSuccess: Book returned successfully!\n";
            return;
        }
    }
    cout << "\nError: Book ID not found!\n";
}

void searchBook() {
    string id;
    cout << "\nEnter Book ID to search: ";
    cin >> id;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == id) {
            cout << "\n--- Book Found ---\n";
            cout << "ID: " << library[i].getBookID() << "\n";
            cout << "Title: " << library[i].getTitle() << "\n";
            cout << "Author: " << library[i].getAuthor() << "\n";
            cout << "Status: " << (library[i].getBorrowStatus() ? "Borrowed" : "Available") << "\n";
            return;
        }
    }
    cout << "\nBook not found with the given ID.\n";
}

void displayOverdueBooks() {
    bool foundOverdue = false;
    cout << "\n=================== OVERDUE BOOKS ===================\n";
    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBorrowStatus() && library[i].getNumberOfDaysBorrowed() > MAX_ALLOWED_DAYS) {
            int overdueDays = library[i].getNumberOfDaysBorrowed() - MAX_ALLOWED_DAYS;
            cout << "ID: " << library[i].getBookID()
                 << " | Title: " << library[i].getTitle()
                 << " | Borrower: " << library[i].getBorrowerName() << "\n";
            cout << "   Overdue Days: " << overdueDays << " days late.\n";
            cout << "-----------------------------------------------------\n";
            foundOverdue = true;
        }
    }
    if (!foundOverdue) {
        cout << "No overdue books at the moment.\n";
    }
}

void calculateTotalFines() {
    double totalFines = 0;
    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBorrowStatus() && library[i].getNumberOfDaysBorrowed() > MAX_ALLOWED_DAYS) {
            int overdueDays = library[i].getNumberOfDaysBorrowed() - MAX_ALLOWED_DAYS;
            totalFines += (overdueDays * FINE_PER_DAY);
        }
    }
    cout << "\n=======================================\n";
    cout << " Total Accumulated Fines: " << totalFines << " RWF\n";
    cout << "=======================================\n";
}
