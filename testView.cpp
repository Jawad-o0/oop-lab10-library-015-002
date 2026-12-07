#include "View.h"

int main() {
    Library library;
    LibraryView view;

    view.showAll(library);
    view.showSuccess("View test successful");
    view.showError("View test error");

    return 0;
}
