#include <iostream>
#include <string>
using namespace std;

class LibraryItem {
public:
    virtual void display() = 0;          
    virtual string getTitle() = 0;       
    virtual ~LibraryItem() {}
};

class Book : public LibraryItem {
private:
    string title;
    string author;
    int pages;

public:
    Book(string t = "", string a = "", int p = 0)
        : title(t), author(a), pages(p) {}

    int getPages() const { return pages; }

    string getTitle() override {
        return title;
    }

    void display() override {
        cout << "Book: " << title
            << ", Author: " << author
            << ", Pages: " << pages << endl;
    }

   
    bool operator<(const Book& other) const {
        return pages < other.pages;
    }
};

class Newspaper : public LibraryItem {
private:
    string name;
    string date;
    string edition;

public:
    Newspaper(string n = "", string d = "", string e = "")
        : name(n), date(d), edition(e) {}

    string getTitle() override {
        return name;
    }

    string getEdition() const {
        return edition;
    }

    void display() override {
        cout << "Newspaper: " << name
            << ", Date: " << date
            << ", Edition: " << edition << endl;
    }

    bool operator<(const Newspaper& other) const {
        return edition < other.edition;
    }
};

template <typename T>
void selectionSort(T arr[], int size) {

    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        T temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

class Library {
private:
    Book books[10];
    Newspaper newspapers[10];
    int bookCount = 0;
    int newspaperCount = 0;

public:
    void addBook(Book b) {
        books[bookCount++] = b;
    }

    void addNewspaper(Newspaper n) {
        newspapers[newspaperCount++] = n;
    }

    void displayCollection() {
        cout << "\nBooks:\n";
        for (int i = 0; i < bookCount; i++)
            books[i].display();

        cout << "\nNewspapers:\n";
        for (int i = 0; i < newspaperCount; i++)
            newspapers[i].display();
    }

    void sortBooksByPages() {
        selectionSort(books, bookCount);
    }

    void sortNewspapersByEdition() {
        selectionSort(newspapers, newspaperCount);
    }

    Book* searchBookByTitle(string title) {
        for (int i = 0; i < bookCount; i++) {
            if (books[i].getTitle() == title)
                return &books[i];
        }
        return nullptr;
    }

    Newspaper* searchNewspaperByName(string name) {
        for (int i = 0; i < newspaperCount; i++) {
            if (newspapers[i].getTitle() == name)
                return &newspapers[i];
        }
        return nullptr;
    }
};

int main() {

    Book book1("The Catcher in the Rye", "J.D. Salinger", 277);
    Book book2("To Kill a Mockingbird", "Harper Lee", 324);

    Newspaper newspaper1("Washington Post", "2024-10-13", "Morning Edition");
    Newspaper newspaper2("The Times", "2024-10-12", "Weekend Edition");

    Library library;

    library.addBook(book1);
    library.addBook(book2);
    library.addNewspaper(newspaper1);
    library.addNewspaper(newspaper2);

    cout << "Before Sorting:\n";
    library.displayCollection();

    library.sortBooksByPages();
    library.sortNewspapersByEdition();

    cout << "\nAfter Sorting:\n";
    library.displayCollection();

    Book* foundBook =
        library.searchBookByTitle("The Catcher in the Rye");

    if (foundBook) {
        cout << "\nFound Book:\n";
        foundBook->display();
    }
    else {
        cout << "\nBook not found.\n";
    }

    Newspaper* foundNewspaper =
        library.searchNewspaperByName("The Times");

    if (foundNewspaper) {
        cout << "\nFound Newspaper:\n";
        foundNewspaper->display();
    }
    else {
        cout << "\nNewspaper not found.\n";
    }

    return 0;
}