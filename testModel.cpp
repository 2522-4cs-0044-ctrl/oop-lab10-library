#include <iostream>
#include "Model.h"
using namespace std;
int main() {
Library library;
// Add a Book
    library.addBook("OOP Made Easy", "S. Malik");
// Add a DVD
    library.addDVD("Space Journey", 120);
// Show all items
    for (int i = 0; i < library.size(); i++) {
        cout << library.getItem(i) << endl;
    }
// Borrow book
    cout << "Borrow book: "<< library.borrowItem(1) << endl;
// Borrow same book again
    cout << "Borrow book again: "<< library.borrowItem(1) << endl;
// Return DVD which is not borrowed
    cout << "Return DVD (not borrowed): "<< library.returnItem(2) << endl;
// Find unavailable ID
    if (library.findById(99) == nullptr) {
        cout << "Find id 99: not found" << endl;
    }
// Show DVD loan days
    Item* item = library.findById(2);
    if (item != nullptr) {
        cout << "Space Journey can be kept for "
             << item->loanDays() << " days" << endl;
    }
// Show updated items
    for (int i = 0; i < library.size(); i++) {
        cout << library.getItem(i) << endl;
    }
return 0;
}
