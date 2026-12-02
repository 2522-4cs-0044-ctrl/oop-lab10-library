#ifndef CONTROLLER_H
#define CONTROLLER_H
#include "Model.h"
#include "View.h"
class LibraryController {
private:
    Library& library;
    LibraryView& view;
    void addBook() {
        string title = view.askText("Enter book title: ");
        string author = view.askText("Enter author name: ");
        int id = library.addBook(title, author);
        if (id == -1) {
            view.showError("Library is full");
        } else {
            view.showSuccess("Book added. ID: " + to_string(id));
        }
    }
void addDVD() {
        string title = view.askText("Enter DVD title: ");
        int minutes = view.askNumber("Enter DVD duration in minutes: ");
        int id = library.addDVD(title, minutes);
        if (id == -1) {
            view.showError("Library is full");
        } else {
            view.showSuccess("DVD added. ID: " + to_string(id));
        }
    }
void borrowItem() {
        int id = view.askNumber("Enter item ID: ");
        Item* item = library.findById(id);
        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
        } else if (library.borrowItem(id)) {
            view.showSuccess(
                "Borrowed " + item->getTitle() +
                ". Return within " + to_string(item->loanDays()) + " days"
            );
        } else {
            view.showError(item->getTitle() + " is already borrowed");
        }
    }
void giveBack() {
        int id = view.askNumber("Enter item ID: ");
        Item* item = library.findById(id);
        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
        } else if (library.returnItem(id)) {
            view.showSuccess("Returned " + item->getTitle());
        } else {
            view.showError(item->getTitle() + " is not borrowed");
        }
    }
public:
    LibraryController(Library& lib, LibraryView& v)
        : library(lib), view(v) {
    }
void run() {
        int choice;
        do {
            view.showMenu();
            choice = view.askNumber("Enter your choice: ");
            switch (choice) {
                case 1:
                    addBook();
                    break;
                case 2:
                    addDVD();
                    break;
                case 3:
                    view.showAll(library);
                    break;
                case 4:
                    borrowItem();
                    break;
                case 5:
                    giveBack();
                    break;
                case 0:
                    view.showSuccess("Goodbye!");
                    break;
                default:
                    view.showError("Invalid choice");
            }
        } while (choice != 0);
    }
};
#endif
