#include "LibraryBook.h"
#include <iostream>

using namespace std;

LibraryBook::LibraryBook() {
    bookID = "";
    title = "";
    author = "";
    borrowerName = "";
    numberOfDaysBorrowed = 0;
    borrowStatus = false;
}

LibraryBook::LibraryBook(string id, string t, string a) {
    bookID = id;
    title = t;
    author = a;
    borrowerName = "";
    numberOfDaysBorrowed = 0;
    borrowStatus = false;
}

LibraryBook::~LibraryBook() {
    if (title != "") {
        cout << "[Destructor]: Book '" << title << "' object is being destroyed." << endl;
    }
}

void LibraryBook::setBookID(string id) { bookID = id; }
string LibraryBook::getBookID() const { return bookID; }

void LibraryBook::setTitle(string t) { title = t; }
string LibraryBook::getTitle() const { return title; }

void LibraryBook::setAuthor(string a) { author = a; }
string LibraryBook::getAuthor() const { return author; }

void LibraryBook::setBorrowerName(string name) { borrowerName = name; }
string LibraryBook::getBorrowerName() const { return borrowerName; }

void LibraryBook::setNumberOfDaysBorrowed(int days) { numberOfDaysBorrowed = days; }
int LibraryBook::getNumberOfDaysBorrowed() const { return numberOfDaysBorrowed; }

void LibraryBook::setBorrowStatus(bool status) { borrowStatus = status; }
bool LibraryBook::getBorrowStatus() const { return borrowStatus; }
