// Task 11: Finding Friends at Different Levels (BFS)
#include <iostream>
#include <string>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    string users[7];
    vector<int> adj[7];
public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Ahmad";
        users[3] = "Zain";
        users[4] = "Hina";
        users[5] = "Bilal";
        users[6] = "Noor";
    }

    void addFriendship(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void bfs(int start) {
        bool visited[7];
        int level[7];
        for (int i = 0; i < 7; i++) {
            visited[i] = false;
            level[i] = 0;
        }

        queue<int> q;
        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            cout << users[v] << " (Level " << level[v] << ")" << endl;

            for (int i = 0; i < adj[v].size(); i++) {
                int next = adj[v][i];
                if (!visited[next]) {
                    visited[next] = true;
                    level[next] = level[v] + 1;
                    q.push(next);
                }
            }
        }
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(1, 4);
    g.addFriendship(2, 5);
    g.addFriendship(5, 6);

    cout << "BFS starting from Ali:" << endl;
    g.bfs(0);
    return 0;
}
