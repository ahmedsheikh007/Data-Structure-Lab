#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    double salary;
    Employee *next;
};

class HashTable {
    Employee *table[10];
public:
    HashTable() {
        for (int i = 0; i < 10; i++) table[i] = NULL;
    }

    void insert(int id, string name, double salary) {
        int i = id % 10;
        Employee *n = new Employee;
        n->id = id;
        n->name = name;
        n->salary = salary;
        n->next = NULL;

        if (table[i] == NULL) table[i] = n;
        else {
            Employee *p = table[i];
            while (p->next != NULL) p = p->next;
            p->next = n;
        }
    }

    Employee* search(int id) {
        Employee *p = table[id % 10];
        while (p != NULL) {
            if (p->id == id) return p;
            p = p->next;
        }
        return NULL;
    }

    void update(int id, string name, double salary) {
        Employee *p = search(id);
        if (p != NULL) {
            p->name = name; p->salary = salary;
        } else cout << "Employee not found\n";
    }

    void remove(int id) {
        int i = id % 10;
        Employee *p = table[i], *prev = NULL;
        while (p != NULL && p->id != id) {
            prev = p; p = p->next;
        }
        if (p == NULL) { cout << "Employee not found\n"; return; }
        if (prev == NULL) table[i] = p->next;
        else prev->next = p->next;
        delete p;
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            cout << i << ": ";
            Employee *p = table[i];
            if (p == NULL) cout << "Empty";
            while (p != NULL) {
                cout << "[" << p->id << " " << p->name 
                     << " Rs." << p->salary << "]";
                p = p->next;
                if (p != NULL) cout << " -> ";
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(301, "Ahmed", 45000); h.insert(311, "Sara", 52000);
    h.insert(321, "Bilal", 48000); h.insert(302, "Ayesha", 60000);
    h.insert(312, "Usman", 55000); h.insert(322, "Hina", 50000);
    cout << "Initial Hash Table\n"; h.display();
    cout << "\nSearching ID 311: ";
    Employee *e = h.search(311);
    if (e != NULL) cout << e->name << endl;
    cout << "\nUpdating ID 321\n";
    h.update(321, "Bilal Khan", 65000); h.display();
    cout << "\nDeleting ID 302\n";
    h.remove(302); h.display();
    cout << "\nAdding new employee\n";
    h.insert(313, "Zain", 47000); h.display();
    return 0;
}
