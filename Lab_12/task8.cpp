// Task 8: City Transportation Networks
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
    string cities[7];
    vector<int> adj[7];
    bool visited[7];

    void dfs(int v) {
        visited[v] = true;
        cout << cities[v] << " ";
        for (int i = 0; i < adj[v].size(); i++) {
            if (!visited[adj[v][i]])
                dfs(adj[v][i]);
        }
    }

public:
    Graph() {
        cities[0] = "Islamabad";
        cities[1] = "Lahore";
        cities[2] = "Multan";
        cities[3] = "Karachi";
        cities[4] = "Hyderabad";
        cities[5] = "Quetta";
        cities[6] = "Peshawar";
    }

    void addRoad(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void findNetworks() {
        for (int i = 0; i < 7; i++)
            visited[i] = false;

        int count = 0;
        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;
                cout << "Network " << count << ": ";
                dfs(i);
                cout << endl;
            }
        }
        cout << "Total separate networks = " << count << endl;
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(1, 2);
    g.addRoad(3, 4);
    // Quetta and Peshawar have no roads to the others

    g.findNetworks();
    return 0;
}
