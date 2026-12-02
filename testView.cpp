#include <iostream>
#include "Model.h"
#include "View.h"
using namespace std;
int main() {
    Library library;
    LibraryView view;
// Test 1: Empty Library
    cout << "===== TEST 1: Empty Library =====" << endl;
    view.showAll(library);
// Test 2: Success Message
    cout << "\n===== TEST 2: Success Message =====" << endl;
    view.showSuccess("Book added successfully");
// Test 3: Error Message
    cout << "\n===== TEST 3: Error Message =====" << endl;
    view.showError("Book not found");
// Test 4: Show Library Items
    cout << "\n===== TEST 4: Show Library Items =====" << endl;
    library.addBook("OOP Made Easy", "S. Malik");
    library.addDVD("Space Journey", 120);
    view.showAll(library);
    return 0;
}
