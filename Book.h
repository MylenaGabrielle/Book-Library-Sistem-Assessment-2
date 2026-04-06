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
    void borrowBook();
    void returnBook();
    void sortBookData();



}