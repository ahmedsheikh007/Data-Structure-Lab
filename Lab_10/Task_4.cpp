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
    HashTable orders;

    orders.insert(501, "Ali", "Laptop");
    orders.insert(511, "Ahmed", "Mobile");
    orders.insert(521, "Sara", "Headphones");
    orders.insert(506, "Bilal", "Keyboard");
    orders.insert(516, "Ayesha", "Mouse");
    orders.insert(526, "Hassan", "Monitor");
    orders.insert(508, "Fatima", "Printer");
    orders.insert(518, "Usman", "Tablet");

    cout << "Shopping Order Hash Table\n";
    orders.display();

    return 0;
}
