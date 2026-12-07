# OOP Lab 10 - Library System

Group: 015-002

Jawad Ali (2522-4CS-015): Model.h and testModel.cpp

Absar Ahmed Khan (2522-4CS-002): View.h, Controller.h and testView.cpp

This program can add, show, borrow and return books and DVDs.

## MVC

Model.h stores the library items and the rules for borrowing and returning them. It uses inheritance, virtual functions, operator overloading and dynamic memory.

View.h reads input and prints the menu, items and messages.

Controller.h connects the Model and View. It uses references to both and handles the menu choices.

main.cpp creates the Library, LibraryView and LibraryController objects and starts the program.
