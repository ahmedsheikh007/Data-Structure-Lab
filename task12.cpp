// Task 12: Hospital Department Navigation (BFS)
#include <iostream>
#include <string>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    string dept[7];
    vector<int> adj[7];
public:
    Graph() {
        dept[0] = "Reception";
        dept[1] = "Emergency";
        dept[2] = "OPD";
        dept[3] = "Laboratory";
        dept[4] = "Radiology";
        dept[5] = "Pharmacy";
        dept[6] = "Surgery";
    }

    void addPathway(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void bfs(int start) {
        bool visited[7];
        for (int i = 0; i < 7; i++)
            visited[i] = false;

        queue<int> q;
        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            cout << dept[v] << " -> ";

            for (int i = 0; i < adj[v].size(); i++) {
                int next = adj[v][i];
                if (!visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }
            }
        }
        cout << "END" << endl;
    }
};

int main() {
    Graph g;
    g.addPathway(0, 1);
    g.addPathway(0, 2);
    g.addPathway(1, 3);
    g.addPathway(1, 6);
    g.addPathway(2, 4);
    g.addPathway(2, 5);

    cout << "BFS visiting order starting from Reception:" << endl;
    g.bfs(0);
    return 0;
}
