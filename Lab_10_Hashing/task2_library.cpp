// Task 2: Library Book Management System
// Hash Table (size 10), Hash Function: BookID % TableSize, Linear Probing
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool occupied;

    Book() {
        bookID = -1;
        title = "";
        author = "";
        occupied = false;
    }
};

class BookHashTable {
private:
    Book table[TABLE_SIZE];

    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

public:
    void insert(int id, string title, string author) {
        int index = hashFunction(id);
        int startIndex = index;
        cout << "Inserting ID " << id << " -> Hash Index = " << id << " % "
             << TABLE_SIZE << " = " << index;

        // Linear Probing
        while (table[index].occupied) {
            cout << " | Collision at " << index;
            index = (index + 1) % TABLE_SIZE;
            if (index == startIndex) {
                cout << " | Table is full! Cannot insert." << endl;
                return;
            }
        }

        table[index].bookID = id;
        table[index].title = title;
        table[index].author = author;
        table[index].occupied = true;
        cout << " | Stored at index " << index << endl;
    }

    void display() {
        cout << "\n============== FINAL HASH TABLE (Books) ==============" << endl;
        cout << left << setw(7) << "Index" << setw(10) << "Book ID"
             << setw(26) << "Book Title" << setw(14) << "Author Name" << endl;
        cout << "------------------------------------------------------" << endl;
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << left << setw(7) << i;
            if (table[i].occupied)
                cout << setw(10) << table[i].bookID << setw(26) << table[i].title
                     << setw(14) << table[i].author << endl;
            else
                cout << setw(10) << "--" << setw(26) << "EMPTY" << setw(14) << "--" << endl;
        }
        cout << "======================================================" << endl;
    }
};

int main() {
    BookHashTable library;

    cout << "--- Library Book Management System ---\n" << endl;
    library.insert(301, "Data Structures", "Mark Allen");
    library.insert(311, "C++ Programming", "Bjarne");
    library.insert(321, "Database Systems", "Elmasri");
    library.insert(305, "Computer Networks", "Tanenbaum");
    library.insert(315, "Operating Systems", "Galvin");
    library.insert(308, "Artificial Intelligence", "Russell");

    library.display();
    return 0;
}
