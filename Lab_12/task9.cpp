// Task 9: Exploring a University Campus (DFS)
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
    string buildings[7];
    vector<int> adj[7];
    bool visited[7];

    void dfs(int v) {
        visited[v] = true;
        cout << buildings[v] << " -> ";
        for (int i = 0; i < adj[v].size(); i++) {
            if (!visited[adj[v][i]])
                dfs(adj[v][i]);
        }
    }

public:
    Graph() {
        buildings[0] = "Main Gate";
        buildings[1] = "Admin Block";
        buildings[2] = "Library";
        buildings[3] = "CS Department";
        buildings[4] = "Cafeteria";
        buildings[5] = "Mosque";
        buildings[6] = "Sports Complex";
    }

    void addConnection(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void startDFS(int start) {
        for (int i = 0; i < 7; i++)
            visited[i] = false;
        dfs(start);
        cout << "END" << endl;
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(3, 5);
    g.addConnection(4, 6);

    cout << "DFS starting from Main Gate:" << endl;
    g.startDFS(0);
    return 0;
}
