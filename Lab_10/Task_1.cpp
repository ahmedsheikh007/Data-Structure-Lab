#include <iostream>
#include <string>
using namespace std;

class Record {
public:
    int id;
    string name, detail;
};

class HashTable {
    Record data[10];
    bool used[10];

public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            used[i] = false;
    }

    void insert(int id, string name, string detail) {
        int index = id % 10;

        while (used[index])
            index = (index + 1) % 10;

        data[index].id = id;
        data[index].name = name;
        data[index].detail = detail;
        used[index] = true;
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            cout << i << " : ";

            if (used[i])
                cout << data[i].id << " "
                     << data[i].name << " "
                     << data[i].detail;
            else
                cout << "Empty";

            cout << endl;
        }
    }
};

int main() {
    HashTable patients;

    patients.insert(201, "Ahmed", "Fever");
    patients.insert(211, "Sara", "Flu");
    patients.insert(221, "Ali", "Diabetes");
    patients.insert(205, "Hassan", "Allergy");
    patients.insert(215, "Ayesha", "Asthma");
    patients.insert(208, "Bilal", "Fever");

    cout << "Hospital Patient Hash Table\n";
    patients.display();

    return 0;
}
