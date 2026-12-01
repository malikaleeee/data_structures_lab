// Task 4: Online Shopping Order Management System
// Hash Table (size 10), Hash Function: OrderID % TableSize, Linear Probing
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

class Order {
public:
    int orderID;
    string customerName;
    string productName;
    bool occupied;

    Order() {
        orderID = -1;
        customerName = "";
        productName = "";
        occupied = false;
    }
};

class OrderHashTable {
private:
    Order table[TABLE_SIZE];

    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

public:
    void insert(int id, string customerName, string productName) {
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

        table[index].orderID = id;
        table[index].customerName = customerName;
        table[index].productName = productName;
        table[index].occupied = true;
        cout << " | Stored at index " << index << endl;
    }

    void display() {
        cout << "\n============ FINAL HASH TABLE (Orders) ============" << endl;
        cout << left << setw(8) << "Index" << setw(12) << "Order ID"
             << setw(17) << "Customer Name" << setw(14) << "Product Name" << endl;
        cout << "---------------------------------------------------" << endl;
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << left << setw(8) << i;
            if (table[i].occupied)
                cout << setw(12) << table[i].orderID << setw(17) << table[i].customerName
                     << setw(14) << table[i].productName << endl;
            else
                cout << setw(12) << "--" << setw(17) << "EMPTY" << setw(14) << "--" << endl;
        }
        cout << "===================================================" << endl;
    }
};

int main() {
    OrderHashTable shop;

    cout << "--- Online Shopping Order Management System ---\n" << endl;
    shop.insert(501, "Ali", "Laptop");
    shop.insert(511, "Ahmed", "Mobile");
    shop.insert(521, "Sara", "Headphones");
    shop.insert(506, "Bilal", "Keyboard");
    shop.insert(516, "Ayesha", "Mouse");
    shop.insert(526, "Hassan", "Monitor");
    shop.insert(508, "Fatima", "Printer");
    shop.insert(518, "Usman", "Tablet");

    shop.display();
    return 0;
}
