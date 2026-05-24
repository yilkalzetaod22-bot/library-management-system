#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX = 100;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

Book books[MAX];
int totalBooks = 0;

// Function declarations
void addBook();
void displayBooks();
void searchBook();
void borrowBook();
void returnBook();
void deleteBook();

int main() {
    int choice;

    do {
        cout << "\n========== LIBRARY MANAGEMENT SYSTEM ==========\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Delete Book\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                borrowBook();
                break;

            case 5:
                returnBook();
                break;

            case 6:
                deleteBook();
                break;

            case 7:
                cout << "\nExiting program...\n";
                cout << "Thank you for using the Library Management System!\n";
                break;

            default:
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while(choice != 7);

    return 0;
}

// Add Book
void addBook() {

    if(totalBooks >= MAX) {
        cout << "\nLibrary is full!\n";
        return;
    }

    cout << "\nEnter Book ID: ";
    cin >> books[totalBooks].id;

    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, books[totalBooks].title);

    cout << "Enter Author Name: ";
    getline(cin, books[totalBooks].author);

    books[totalBooks].available = true;

    totalBooks++;

    cout << "Book added successfully!\n";
}

// Display Books
void displayBooks() {

    if(totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n================ BOOK LIST ================\n";

    cout << left << setw(10) << "ID"
         << setw(30) << "Title"
         << setw(25) << "Author"
         << setw(15) << "Status" << endl;

    cout << "--------------------------------------------------------------\n";

    for(int i = 0; i < totalBooks; i++) {

        cout << left << setw(10) << books[i].id
             << setw(30) << books[i].title
             << setw(25) << books[i].author;

        if(books[i].available)
            cout << setw(15) << "Available";
        else
            cout << setw(15) << "Borrowed";

        cout << endl;
    }
}

// Search Book
void searchBook() {

    int searchID;
    bool found = false;

    if(totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\nEnter Book ID to search: ";
    cin >> searchID;

    for(int i = 0; i < totalBooks; i++) {

        if(books[i].id == searchID) {

            cout << "\nBook Found!\n";
            cout << "ID: " << books[i].id << endl;
            cout << "Title: " << books[i].title << endl;
            cout << "Author: " << books[i].author << endl;

            if(books[i].available)
                cout << "Status: Available\n";
            else
                cout << "Status: Borrowed\n";

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "Book not found.\n";
    }
}

// Borrow Book
void borrowBook() {

    int borrowID;
    bool found = false;

    if(totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\nEnter Book ID to borrow: ";
    cin >> borrowID;

    for(int i = 0; i < totalBooks; i++) {

        if(books[i].id == borrowID) {

            if(books[i].available) {
                books[i].available = false;
                cout << "Book borrowed successfully!\n";
            }
            else {
                cout << "Book is already borrowed.\n";
            }

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "Book not found.\n";
    }
}

// Return Book
void returnBook() {

    int returnID;
    bool found = false;

    if(totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\nEnter Book ID to return: ";
    cin >> returnID;

    for(int i = 0; i < totalBooks; i++) {

        if(books[i].id == returnID) {

            if(!books[i].available) {
                books[i].available = true;
                cout << "Book returned successfully!\n";
            }
            else {
                cout << "Book was not borrowed.\n";
            }

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "Book not found.\n";
    }
}

// Delete Book
void deleteBook() {

    int deleteID;
    bool found = false;

    if(totalBooks == 0) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\nEnter Book ID to delete: ";
    cin >> deleteID;

    for(int i = 0; i < totalBooks; i++) {

        if(books[i].id == deleteID) {

            for(int j = i; j < totalBooks - 1; j++) {
                books[j] = books[j + 1];
            }

            totalBooks--;

            cout << "Book deleted successfully!\n";

            found = true;
            break;
        }
    }

    if(!found) {
        cout << "Book not found.\n";
    }
}