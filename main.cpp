#include <iostream>
#include "Functions.h"

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n====== LIBRARY BOOK BORROWING SYSTEM ======\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book by ID\n";
        cout << "6. Display Overdue Books\n";
        cout << "7. Calculate Total Fines\n";
        cout << "8. Exit\n";
        cout << "===========================================\n";
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                displayBooks();
                break;
            case 3:
                borrowBookMenu();
                break;
            case 4:
                returnBookMenu();
                break;
            case 5:
                searchBook();
                break;
            case 6:
                displayOverdueBooks();
                break;
            case 7:
                calculateTotalFines();
                break;
            case 8:
                cout << "\nExiting the system. Thank you!\n";
                break;
            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 8.\n";
        }
    } while (choice != 8);

    return 0;
}
