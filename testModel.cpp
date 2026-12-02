#include <iostream>
#include "Model.h"
using namespace std;
int main() {
    Library library;
// Adding items
    library.addBook("OOP Made Easy", "S. Malik");
    library.addDVD("Space Journey", 120);
    cout << "===== ALL LIBRARY ITEMS =====" << endl;
    for (int i = 0; i < library.size(); i++) {
        cout << library.getItem(i) << endl;
    }
// Borrow Book
    cout << "\n===== BORROW TEST =====" << endl;
    cout << "Borrow Book: "<< library.borrowItem(1) << endl;
// Borrow same book again
    cout << "Borrow Book Again: "<< library.borrowItem(1) << endl;
// Return DVD without borrowing
    cout << "Return DVD: "<< library.returnItem(2) << endl;
// Find invalid ID
    cout << "\n===== FIND ITEM TEST =====" << endl;
    if (library.findById(99) == nullptr) {
        cout << "Item not found" << endl;
    }
// Check loan days
    Item* item = library.findById(2);

    if (item != nullptr) {
        cout << "DVD Loan Days: "
             << item->loanDays() << endl;
    }
// Display updated items
    cout << "\n===== UPDATED LIBRARY =====" << endl;

    for (int i = 0; i < library.size(); i++) {
        cout << library.getItem(i) << endl;
    }
// Library Capacity Test
    cout << "\n===== LIBRARY CAPACITY TEST =====" << endl;

    for (int i = 0; i < 18; i++) {
        library.addBook("Test Book", "Test Author");
    }

    int result = library.addBook("Extra Book", "Extra Author");

    if (result == -1) {
        cout << "Library is full" << endl;
    }
// Invalid ID Test
    cout << "\n===== INVALID ID TEST =====" << endl;

    cout << "Borrow invalid ID: "
         << library.borrowItem(100) << endl;

    cout << "Return invalid ID: "
         << library.returnItem(100) << endl;

    return 0;
}
