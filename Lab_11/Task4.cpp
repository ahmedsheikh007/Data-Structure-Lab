#include <iostream>
#include <string>
using namespace std;

struct Patient {
    int id, age;
    string name, doctor;
    Patient *next;
};

class HashTable {
    Patient *table[10];
public:
    HashTable() {
        for (int i = 0; i < 10; i++) table[i] = NULL;
    }

    void insert(int id, string name, int age, string doctor) {
        int i = id % 10;
        Patient *n = new Patient;
        n->id = id;
        n->age = age;
        n->name = name;
        n->doctor = doctor;
        n->next = NULL;

        if (table[i] == NULL) table[i] = n;
        else {
            Patient *p = table[i];
            while (p->next != NULL) p = p->next;
            p->next = n;
        }
    }

    Patient* search(int id) {
        Patient *p = table[id % 10];
        while (p != NULL) {
            if (p->id == id) return p;
            p = p->next;
        }
        return NULL;
    }

    void update(int id, string name, int age, string doctor) {
        Patient *p = search(id);
        if (p != NULL) {
            p->name = name; p->age = age; p->doctor = doctor;
        } else cout << "Patient not found\n";
    }

    void remove(int id) {
        int i = id % 10;
        Patient *p = table[i], *prev = NULL;
        while (p != NULL && p->id != id) {
            prev = p; p = p->next;
        }
        if (p == NULL) { cout << "Patient not found\n"; return; }
        if (prev == NULL) table[i] = p->next;
        else prev->next = p->next;
        delete p;
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            cout << i << ": ";
            Patient *p = table[i];
            if (p == NULL) cout << "Empty";
            while (p != NULL) {
                cout << "[" << p->id << " " << p->name 
                     << " Age:" << p->age << " " << p->doctor << "]";
                p = p->next;
                if (p != NULL) cout << " -> ";
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(401, "Fatima", 35, "Dr. Ahmed");
    h.insert(411, "Noor", 28, "Dr. Sara");
    h.insert(421, "Maryam", 42, "Dr. Ali");
    h.insert(402, "Hamza", 19, "Dr. Usman");
    h.insert(412, "Zain", 50, "Dr. Hina");
    h.insert(422, "Areeba", 31, "Dr. Bilal");
    h.insert(403, "Usman", 45, "Dr. Ahmed");
    cout << "Initial Hash Table\n"; h.display();
    cout << "\nSearching ID 411: ";
    Patient *p = h.search(411);
    if (p != NULL) cout << p->name << endl;
    cout << "\nUpdating ID 421\n";
    h.update(421, "Maryam Khan", 43, "Dr. Sara"); h.display();
    cout << "\nDeleting ID 402\n";
    h.remove(402); h.display();
    cout << "\nAdding new patient\n";
    h.insert(413, "Ayesha", 26, "Dr. Ali"); h.display();
    return 0;
}
