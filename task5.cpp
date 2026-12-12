// Task 5: University Building Connectivity
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
    string buildings[5];
    vector<int> adj[5];
    bool visited[5];

    void dfs(int v) {
        visited[v] = true;
        for (int i = 0; i < adj[v].size(); i++) {
            int next = adj[v][i];
            if (!visited[next])
                dfs(next);
        }
    }

public:
    Graph() {
        buildings[0] = "Library";
        buildings[1] = "Admin Block";
        buildings[2] = "CS Department";
        buildings[3] = "Cafeteria";
        buildings[4] = "Sports Complex";
    }

    void addWalkway(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bool isConnected() {
        for (int i = 0; i < 5; i++)
            visited[i] = false;

        dfs(0);

        for (int i = 0; i < 5; i++) {
            if (!visited[i])
                return false;
        }
        return true;
    }
};

int main() {
    Graph g;
    g.addWalkway(0, 1);
    g.addWalkway(1, 2);
    g.addWalkway(2, 3);
    g.addWalkway(3, 4);

    if (g.isConnected())
        cout << "The graph is CONNECTED. Students can travel between all buildings." << endl;
    else
        cout << "The graph is DISCONNECTED." << endl;

    return 0;
}
