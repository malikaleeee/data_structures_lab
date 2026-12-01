// Task 1: Hospital Patient Registration System
// Hash Table (size 10), Hash Function: PatientID % TableSize, Linear Probing
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

class Patient {
public:
    int patientID;
    string name;
    string disease;
    bool occupied;

    Patient() {
        patientID = -1;
        name = "";
        disease = "";
        occupied = false;
    }
};

class PatientHashTable {
private:
    Patient table[TABLE_SIZE];

    int hashFunction(int id) {
        return id % TABLE_SIZE;
    }

public:
    void insert(int id, string name, string disease) {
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

        table[index].patientID = id;
        table[index].name = name;
        table[index].disease = disease;
        table[index].occupied = true;
        cout << " | Stored at index " << index << endl;
    }

    void display() {
        cout << "\n========== FINAL HASH TABLE (Patients) ==========" << endl;
        cout << left << setw(8) << "Index" << setw(14) << "Patient ID"
             << setw(16) << "Patient Name" << setw(12) << "Disease" << endl;
        cout << "-------------------------------------------------" << endl;
        for (int i = 0; i < TABLE_SIZE; i++) {
            cout << left << setw(8) << i;
            if (table[i].occupied)
                cout << setw(14) << table[i].patientID << setw(16) << table[i].name
                     << setw(12) << table[i].disease << endl;
            else
                cout << setw(14) << "--" << setw(16) << "EMPTY" << setw(12) << "--" << endl;
        }
        cout << "=================================================" << endl;
    }
};

int main() {
    PatientHashTable hospital;

    cout << "--- Hospital Patient Registration System ---\n" << endl;
    hospital.insert(201, "Ahmed", "Fever");
    hospital.insert(211, "Sara", "Flu");
    hospital.insert(221, "Ali", "Diabetes");
    hospital.insert(205, "Hassan", "Allergy");
    hospital.insert(215, "Ayesha", "Asthma");
    hospital.insert(208, "Bilal", "Fever");

    hospital.display();
    return 0;
}
