#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <string>
using namespace std;

class LibraryBook {
private:
    string bookID;
    string title;
    string author;
    string borrowerName;
    int numberOfDaysBorrowed;
    bool borrowStatus;

public:
    LibraryBook();
    LibraryBook(string id, string t, string a);
    ~LibraryBook();

    void setBookID(string id);
    string getBookID() const;

    void setTitle(string t);
    string getTitle() const;

    void setAuthor(string a);
    string getAuthor() const;

    void setBorrowerName(string name);
    string getBorrowerName() const;

    void setNumberOfDaysBorrowed(int days);
    int getNumberOfDaysBorrowed() const;

    void setBorrowStatus(bool status);
    bool getBorrowStatus() const;
};

#endif
