#ifndef CONTROLLER_H
#define CONTROLLER_H

#include <string>
#include "Model.h"
#include "View.h"

using namespace std;

class LibraryController {
private:
    Library& library;
    LibraryView& view;

    void addBook() {
        string title = view.askText("Title: ");
        string author = view.askText("Author: ");

        int id = library.addBook(title, author);

        if (id == -1) {
            view.showError("Library is full");
        } else {
            view.showSuccess("Book added with id " + to_string(id));
        }
    }

    void addDVD() {
        string title = view.askText("Title: ");
        int minutes = view.askNumber("Minutes: ");

        int id = library.addDVD(title, minutes);

        if (id == -1) {
            view.showError("Library is full");
        } else {
            view.showSuccess("DVD added with id " + to_string(id));
        }
    }

    void borrow() {
        int id = view.askNumber("Item id: ");
        Item* item = library.findById(id);

        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
            return;
        }

        string title = item->getTitle();

        if (library.borrowItem(id)) {
            view.showSuccess("Borrowed " + title + ". Return within " +
                             to_string(item->loanDays()) + " days");
        } else {
            view.showError(title + " is already borrowed");
        }
    }

    void giveBack() {
        int id = view.askNumber("Item id: ");
        Item* item = library.findById(id);

        if (item == nullptr) {
            view.showError("No item with id " + to_string(id));
            return;
        }

        string title = item->getTitle();

        if (library.returnItem(id)) {
            view.showSuccess("Returned " + title);
        } else {
            view.showError(title + " was not borrowed");
        }
    }

public:
    LibraryController(Library& l, LibraryView& v)
        : library(l), view(v) {
    }

    void run() {
        int choice;

        do {
            choice = view.showMenu();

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
                    borrow();
                    break;

                case 5:
                    giveBack();
                    break;

                case 0:
                    view.showSuccess("Goodbye");
                    break;

                default:
                    view.showError("Invalid choice");
            }
        } while (choice != 0);
    }
};

#endif
