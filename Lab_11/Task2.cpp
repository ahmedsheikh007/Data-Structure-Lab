#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title, author;
    Book *next;
};

class HashTable {
    Book *table[10];
public:
    HashTable() {
        for (int i = 0; i < 10; i++) table[i] = NULL;
    }

    void insert(int id, string title, string author) {
        int i = id % 10;
        Book *n = new Book;
        n->id = id;
        n->title = title;
        n->author = author;
        n->next = NULL;

        if (table[i] == NULL) table[i] = n;
        else {
            Book *p = table[i];
            while (p->next != NULL) p = p->next;
            p->next = n;
        }
    }

    Book* search(int id) {
        Book *p = table[id % 10];
        while (p != NULL) {
            if (p->id == id) return p;
            p = p->next;
        }
        return NULL;
    }

    void update(int id, string title, string author) {
        Book *p = search(id);
        if (p != NULL) {
            p->title = title; p->author = author;
        } else cout << "Book not found\n";
    }

    void remove(int id) {
        int i = id % 10;
        Book *p = table[i], *prev = NULL;
        while (p != NULL && p->id != id) {
            prev = p; p = p->next;
        }
        if (p == NULL) { cout << "Book not found\n"; return; }
        if (prev == NULL) table[i] = p->next;
        else prev->next = p->next;
        delete p;
    }

    void display() {
        for (int i = 0; i < 10; i++) {
            cout << i << ": ";
            Book *p = table[i];
            if (p == NULL) cout << "Empty";
            while (p != NULL) {
                cout << "[" << p->id << " " << p->title << "]";
                p = p->next;
                if (p != NULL) cout << " -> ";
            }
            cout << endl;
        }
    }
};

int main() {
    HashTable h;
    h.insert(201, "C++ Basics", "Ali");
    h.insert(211, "Data Structures", "Sara");
    h.insert(221, "Computer Networks", "Ahmed");
    h.insert(202, "Python Guide", "Ayesha");
    h.insert(212, "Database Systems", "Usman");
    h.insert(222, "Operating Systems", "Hina");
    h.insert(203, "Web Development", "Bilal");
    cout << "Initial Hash Table\n"; h.display();
    cout << "\nSearching ID 211: ";
    Book *b = h.search(211);
    if (b != NULL) cout << b->title << " by " << b->author << endl;
    cout << "\nUpdating ID 221\n";
    h.update(221, "Advanced Data Structures", "Sara Khan"); h.display();
    cout << "\nDeleting ID 202\n";
    h.remove(202); h.display();
    cout << "\nAdding new book\n";
    h.insert(213, "Algorithms", "Zara"); h.display();
    return 0;
}
