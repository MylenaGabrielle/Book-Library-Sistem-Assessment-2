#include "Book.h"

Book:: Book(){
    title ="";
    author = "";
    ISBN = "";
    dateAdd = "";
    availability = "";

}


void Book:: setBookDetails(string t, string a, string i, bool av, string d){
    title = t;
    author = a;
    ISBN = i;
    dateAdd = d;
    availability = av;
    
}

void Book:: displayBookDetails(){
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "ISBN: " << ISBN << endl;
    cout << "Date Added: " << dateAdd << endl;
    cout << "Availability: " << (availability? "Available" : "Borrowed") << endl;
}

string Book:: 

bool Book:: borrowBook(){
    if(availability){
        availability = false;
        return true;
    } 
    return false;
}

bool Book:: returnBook(){
    availability = true;
}

string Book:: getINSB(){
    return ISBN;
}

bool Book:: isAvailable(){
    return availability;
}

void Book:: sortBookByISBN(Book books[]; int size){
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (books[j].getISBN() > books[j + 1].getISBN()) {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}
