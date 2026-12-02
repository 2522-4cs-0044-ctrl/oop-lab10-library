#ifndef MODEL_H
#define MODEL_H
#include <iostream>
#include <string>
using namespace std;
// Abstract Base Class
class Item {
protected:
    int id;
    string title;
    bool borrowed;
public:
    Item(int i, string t) {
        id = i;
        title = t;
        borrowed = false;
    }
virtual ~Item() {}
    int getId() const {
        return id;
    }

    string getTitle() const {
        return title;
    }

    bool isBorrowed() const {
        return borrowed;
    }

    bool borrow() {
        if (borrowed == true) {
            return false;
        }

        borrowed = true;
        return true;
    }

    bool giveBack() {
        if (borrowed == false) {
            return false;
        }

        borrowed = false;
        return true;
    }

    virtual string type() const = 0;
    virtual int loanDays() const = 0;
    virtual string details() const = 0;

    // Operator Overloading
    friend ostream& operator<<(ostream& out, const Item& item) {
        out << "[" << item.id << "] "
            << item.type() << ": "
            << item.title << " "
            << item.details() << " - ";

        if (item.borrowed == true) {
            out << "Borrowed";
        }
        else {
            out << "Available";
        }

        return out;
    }
};

// Book Class
class Book : public Item {
private:
    string author;

public:
    Book(int i, string t, string a) : Item(i, t) {
        author = a;
    }

    string type() const override {
        return "Book";
    }

    int loanDays() const override {
        return 14;
    }

    string details() const override {
        return "by " + author;
    }
};

// DVD Class
class DVD : public Item {
private:
    int minutes;

public:
    DVD(int i, string t, int m) : Item(i, t) {
        minutes = m;
    }

    string type() const override {
        return "DVD";
    }

    int loanDays() const override {
        return 5;
    }

    string details() const override {
        return "(" + to_string(minutes) + " min)";
    }
};

// Library Class
class Library {
private:
    Item* items[20];
    int count;
    int nextId;

public:
    Library() {
        count = 0;
        nextId = 1;

        for (int i = 0; i < 20; i++) {
            items[i] = nullptr;
        }
    }
    // Destructor
    ~Library() {
        for (int i = 0; i < count; i++) {
            delete items[i];
        }
    }

    int addBook(string title, string author) {
        if (count >= 20) {
            return -1;
        }

        items[count] = new Book(nextId, title, author);

        count++;
        nextId++;

        return nextId - 1;
    }

    int addDVD(string title, int minutes) {
        if (count >= 20) {
            return -1;
        }

        items[count] = new DVD(nextId, title, minutes);

        count++;
        nextId++;

        return nextId - 1;
    }

    Item* findById(int id) {
        for (int i = 0; i < count; i++) {
            if (items[i]->getId() == id) {
                return items[i];
            }
        }

        return nullptr;
    }

    bool borrowItem(int id) {
        Item* item = findById(id);

        if (item == nullptr) {
            return false;
        }

        return item->borrow();
    }

    bool returnItem(int id) {
        Item* item = findById(id);

        if (item == nullptr) {
            return false;
        }

        return item->giveBack();
    }

    int size() const {
        return count;
    }

    const Item& getItem(int i) const {
        return *items[i];
    }
};

#endif
