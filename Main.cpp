#include "Book.h"

using namespace std;

int main() {
    const int SIZE = 5;
    Book books[SIZE];
    string inputISBN;
    bool found;

    cout << "=====================================" << endl;
    cout << "        Library Book Management      " << endl;
    cout << "=====================================" << endl;

    books[0].setBookDetails("Carrie", "Stephen King", "1", true, "01/01/2024");
    books[1].setBookDetails("Three Dark Crowns", "Kendare Blake", "2", true, "02/01/2024");
    books[2].setBookDetails("The Last Letter", "Rebecca Yarros", "3", false, "03/01/2024");
    books[3].setBookDetails("Perfect Days", "Raphael Montes", "4", true, "04/01/2024");
    books[4].setBookDetails("The Maze Runner", "James Dashner", "5", true, "05/01/2024");

    Book::sortBookByISBN(books, SIZE);

    while (true) {
        int option;

        cout << "1 - Borrow a book" << endl;
        cout << "2 - Return a book" << endl;
        cout << "0 - Exit" << endl;
        cout << "Choose an option: ";
        cin >> option;

        if (option == 0) {
            cout << "Program ended." << endl;
            break;
        }

        if (option != 1 && option != 2) {
            cout << "Invalid option!" << endl;
            continue;
        }

        if (option == 1) {
            while (true) {
                cout << "Enter ISBN to borrow (0 to go back): ";
                cin >> inputISBN;

                if (inputISBN == "0") {
                    break;
                }

                found = false;

                for (int i = 0; i < SIZE; i++) {
                    if (books[i].getISBN() == inputISBN) {
                        found = true;

                        if (books[i].isAvailable()) {
                            books[i].borrowBook();
                            cout << "Book borrowed successfully!" << endl;
                        } else {
                            cout << "Book unavailable!" << endl;
                        }

                        books[i].displayBookDetails();
                        break;
                    }
                }

                if (!found) {
                    cout << "Book not found!" << endl;
                }
            }
        }
        else if (option == 2) {
            while (true) {
                cout << "Enter ISBN to return (0 to go back): ";
                cin >> inputISBN;

                if (inputISBN == "0") {
                    break;
                }

                found = false;

                for (int i = 0; i < SIZE; i++) {
                    if (books[i].getISBN() == inputISBN) {
                        found = true;

                        books[i].returnBook();
                        cout << "Book returned successfully!" << endl;
                        books[i].displayBookDetails();
                        break;
                    }
                }

                if (!found) {
                    cout << "Book not found!" << endl;
                }
            }
        }
    }

    cout << "Thank you for using the system!" << endl;
    return 0;
}