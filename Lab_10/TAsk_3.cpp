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
    HashTable courses;

    courses.insert(401, "Usman", "CS101");
    courses.insert(411, "Fatima", "AI201");
    courses.insert(421, "Hamza", "SE301");
    courses.insert(406, "Zain", "CS102");
    courses.insert(416, "Maryam", "AI202");
    courses.insert(426, "Hassan", "SE302");
    courses.insert(408, "Ayesha", "CS103");

    cout << "Course Registration Hash Table\n";
    courses.display();

    return 0;
}
