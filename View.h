#ifndef VIEW_H
#define VIEW_H

#include <iostream>
#include <string>
#include "Model.h"

using namespace std;

class LibraryView {
public:
    int showMenu() {
        int choice;

        cout << "1.Add book 2.Add DVD 3.Show all 4.Borrow 5.Return 0.Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        return choice;
    }

    string askText(string prompt) {
        string text;

        cout << prompt;
        getline(cin >> ws, text);

        return text;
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
        cout << "[OK] " << message << endl;
    }

    void showError(string message) {
        cout << "[!] " << message << endl;
    }
};

#endif
