#ifndef VIEW_H
#define VIEW_H
#include <iostream>
#include <string>
#include "Model.h"
using namespace std;
class LibraryView {
public:

    void showMenu() {
        cout << "\n===== LIBRARY MENU =====" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Add DVD" << endl;
        cout << "3. Show All Items" << endl;
        cout << "4. Borrow Item" << endl;
        cout << "5. Return Item" << endl;
        cout << "0. Exit" << endl;
    }

    string askText(string prompt) {
        string value;
        cout << prompt;
        getline(cin >> ws, value);
        return value;
    }

    int askNumber(string prompt) {
        int number;
        cout << prompt;
        cin >> number;
        return number;
    }

    void showAll(const Library& library) {
        if (library.size() == 0) {
            cout << "Library is empty" << endl;
            return;
        }

        for (int i = 0; i < library.size(); i++) {
            cout << library.getItem(i) << endl;
        }
    }

    void showSuccess(string message) {
        cout << ">> Done: " << message << endl;
    }

    void showError(string message) {
        cout << "[!] " << message << endl;
    }
};

#endif
