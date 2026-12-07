#include <iostream>
#include "Model.h"
using namespace std;

int main() {
    Library library;
    library.addBook("OOP Made Easy", "S. Malik");
    library.addDVD("Space Journey", 120);

    cout << library.getItem(0) << endl;
    cout << library.getItem(1) << endl;
    cout << "Borrow book: " << library.borrowItem(1) << endl;
    cout << "Borrow book again: " << library.borrowItem(1) << endl;
    cout << "Return DVD (not borrowed): " << library.returnItem(2) << endl;

    if (library.findById(99) == nullptr)
        cout << "Find id 99: not found" << endl;

    Item* dvd = library.findById(2);
    cout << dvd->getTitle() << " can be kept for "
         << dvd->loanDays() << " days" << endl;
    cout << library.getItem(0) << endl;
    return 0;
}
