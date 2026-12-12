// Task 6: Internet Network Connectivity
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];
    bool visited[6];

    void dfs(int v) {
        visited[v] = true;
        for (int i = 0; i < adj[v].size(); i++) {
            if (!visited[adj[v][i]])
                dfs(adj[v][i]);
        }
    }

public:
    void addLink(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bool allReachable() {
        for (int i = 0; i < 6; i++)
            visited[i] = false;

        dfs(0);

        for (int i = 0; i < 6; i++) {
            if (visited[i] == false) {
                cout << "Router R" << i + 1 << " is not reachable from R1" << endl;
                return false;
            }
        }
        return true;
    }
};

int main() {
    Graph g;
    g.addLink(0, 1);
    g.addLink(1, 2);
    g.addLink(0, 2);
    g.addLink(3, 4);
    g.addLink(4, 5);   // R4, R5, R6 are separate from R1, R2, R3

    if (g.allReachable())
        cout << "All routers can communicate with each other." << endl;
    else
        cout << "Network is NOT fully connected." << endl;

    return 0;
}
