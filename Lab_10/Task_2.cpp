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
    HashTable books;

    books.insert(301, "Data_Structures", "Mark_Allen");
    books.insert(311, "CPP_Programming", "Bjarne");
    books.insert(321, "Database_Systems", "Elmasri");
    books.insert(305, "Computer_Networks", "Tanenbaum");
    books.insert(315, "Operating_Systems", "Galvin");
    books.insert(308, "Artificial_Intelligence", "Russell");

    cout << "Library Book Hash Table\n";
    books.display();

    return 0;
}
