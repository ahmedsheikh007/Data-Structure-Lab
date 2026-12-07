#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    Student *next;
};

class HashTable {
    Student *table[10];
public:
    HashTable() {
        for (int i = 0; i < 10; i++)
            table[i] = NULL;
    }

    void insert(int id, string name) {
        int index = id % 10;
        Student *n = new Student;
        n->id = id;
        n->name = name;
        n->next = NULL;

        if (table[index] == NULL)
            table[index] = n;
        else {
            Student *p = table[index];
            while (p->next != NULL) p = p->next;
            p->next = n;
        }
    }

    Student* search(int id) {
        Student *p = table[id % 10];
        while (p != NULL) {
            if (p->id == id) return p;
            p = p->next;
        }
        return NULL;
    }

    void update(int id, string name) {
        Student *p = search(id);
        if (p != NULL) p->name = name;
        else cout << "Student not found\n";
    }

    void remove(int id) {
        int i = id % 10;
        Student *p = table[i], *prev = NULL;
        while (p != NULL && p->id != id) {
            prev = p; p = p->next;
        }
        if (p == NULL) { cout << "Student not found\n"; return; }
        if (prev == NULL) table[i] = p->next;
        else prev->next = p->next;
        delete p;
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            int count = 0;
            cout << i << ": ";
            Student *p = table[i];
            while (p != NULL) {
                cout << p->id << "(" << p->name << ") ";
                count++; p = p->next;
            }
            if (count == 0) cout << "Empty";
            cout << " | Total: " << count << endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(105, "Ayesha"); h.insert(115, "Sara");
    h.insert(125, "Ali"); h.insert(135, "Hina");
    h.insert(106, "Bilal"); h.insert(116, "Ahmed");
    h.insert(126, "Usman");
    cout << "Initial Hash Table\n";
    h.display();
    cout << "\nSearching ID 115: ";
    Student *s = h.search(115);
    if (s != NULL) cout << s->name << endl;
    cout << "\nUpdating ID 125\n";
    h.update(125, "Ali Khan"); h.display();
    cout << "\nDeleting ID 135\n";
    h.remove(135); h.display();
    cout << "\nAdding new student\n";
    h.insert(145, "Zara"); h.display();
    return 0;
}
