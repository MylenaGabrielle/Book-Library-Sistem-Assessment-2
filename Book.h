#include <iostream>
#include <string>
#pragma once

using namespace std;

class Book {
    private:
    string title;
    string author;
    string ISBN;
    bool availability;
    string dateAdd;

    public:
    Book();
    void setBookDetails(string t, string a, string i, bool av, string d);
    void displayBookDetails();
    bool borrowBook();
    void returnBook();
    string getISBN();
    bool isAvailable();
    static void sortBookByISBN(Book books[], int size);
};