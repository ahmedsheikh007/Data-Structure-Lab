// Task 4: City Road Network Using Adjacency List
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
    string cities[5];
    vector<int> adj[5];
public:
    Graph() {
        cities[0] = "Islamabad";
        cities[1] = "Lahore";
        cities[2] = "Karachi";
        cities[3] = "Peshawar";
        cities[4] = "Quetta";
    }

    void addRoad(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << cities[i] << " -> ";
            for (int j = 0; j < adj[i].size(); j++) {
                cout << cities[adj[i][j]] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(2, 4);
    g.addRoad(3, 4);

    cout << "City Road Network (Adjacency List)" << endl;
    g.display();
    return 0;
}
