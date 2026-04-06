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

void Book :: borrowBook(){
    if(availability){
        availability = false
        return true;
    } 
    return false;
}

void Book:: returnBook(){
    availability = true;
}
