#include <iostream>
using namespace std;


class LibraryItem {
protected:
    string title;
    int id;

public:
    virtual void addItem() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Title: ";
        cin.ignore();
        getline(cin, title);
    }

    virtual void displayItem() {
        cout << "ID: " << id << endl;
        cout << "Title: " << title << endl;
    }

    virtual ~LibraryItem() {}
};

// Derived Class: Book
class Book : public LibraryItem {
private:
    string author;

public:
    void addItem() {
        LibraryItem::addItem();
        cout << "Enter Author: ";
        getline(cin, author);
    }

    void displayItem() {
        LibraryItem::displayItem();
        cout << "Author: " << author << endl;
    }
};


class DVD : public LibraryItem {
private:
    int duration;

public:
    void addItem() {
        LibraryItem::addItem();
        cout << "Enter Duration (minutes): ";
        cin >> duration;
    }

    void displayItem() {
        LibraryItem::displayItem();
        cout << "Duration: " << duration << " mins" << endl;
    }
};

int main() {
    int choice;

    LibraryItem* item;

    while (true) {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Add DVD\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try {
            if (choice == 1) {
                item = new Book();  
                item->addItem();
                item->displayItem();
                delete item;
            }
            else if (choice == 2) {
                item = new DVD();
                item->addItem();
                item->displayItem();
                delete item;
            }
            else if (choice == 3) {
                cout << "Exiting program...\n";
                break;
            }
            else {
                throw "Invalid choice!";
            }
        }
        catch (const char* msg) {
            cout << "Error: " << msg << endl;
        }
    }

    return 0;
}