#include<bits/stdc++.h>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;

    // Parameterized constructor
    Book(string title, string author, double price)
        : title(title), author(author), price(price) {}

    // Copy constructor
    Book(const Book& b)
        : title(b.title), author(b.author), price(b.price) {}

    void display() const {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Book b1("Atomic Habits", "James Clear", 500);

    Book b2 = b1;

    b2.price = 750;

    cout << "Original Book:" << endl;
    b1.display();

    cout << "\nCopied Book:" << endl;
    b2.display();

    return 0;
}