// Task 3: University Course Registration System
// Hash Table (size 10), Hash Function: RegistrationID % TableSize, Linear Probing
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

class Registration {
public:
    int regID;
    string studentName;
    string courseCode;
    bool occupied;

    Registration() {
        regID = -1;
        studentName = "";
        courseCode = "";
        occupied = false;
    }
};

class RegistrationHashTable {
private:
    Registration table[TABLE_SIZE];

    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

public:
    void insert(int id, string studentName, string courseCode) {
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

        table[index].regID = id;
        table[index].studentName = studentName;
        table[index].courseCode = courseCode;
        table[index].occupied = true;
        cout << " | Stored at index " << index << endl;
    }

    void display() {
        cout << "\n========== FINAL HASH TABLE (Registrations) ==========" << endl;
        cout << left << setw(8) << "Index" << setw(18) << "Registration ID"
             << setw(16) << "Student Name" << setw(12) << "Course Code" << endl;
        cout << "------------------------------------------------------" << endl;
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << left << setw(8) << i;
            if (table[i].occupied)
                cout << setw(18) << table[i].regID << setw(16) << table[i].studentName
                     << setw(12) << table[i].courseCode << endl;
            else
                cout << setw(18) << "--" << setw(16) << "EMPTY" << setw(12) << "--" << endl;
        }
        cout << "======================================================" << endl;
    }
};

int main() {
    RegistrationHashTable university;

    cout << "--- University Course Registration System ---\n" << endl;
    university.insert(401, "Usman", "CS101");
    university.insert(411, "Fatima", "AI201");
    university.insert(421, "Hamza", "SE301");
    university.insert(406, "Zain", "CS102");
    university.insert(416, "Maryam", "AI202");
    university.insert(426, "Hassan", "SE302");
    university.insert(408, "Ayesha", "CS103");

    university.display();
    return 0;
}
