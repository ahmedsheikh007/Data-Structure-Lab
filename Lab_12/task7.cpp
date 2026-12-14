// Task 7: Separate Social Groups
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
    string users[8];
    vector<int> adj[8];
    bool visited[8];

    void dfs(int v) {
        visited[v] = true;
        cout << users[v] << " ";
        for (int i = 0; i < adj[v].size(); i++) {
            if (!visited[adj[v][i]])
                dfs(adj[v][i]);
        }
    }

public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Ahmad";
        users[3] = "Zain";
        users[4] = "Hina";
        users[5] = "Bilal";
        users[6] = "Noor";
        users[7] = "Usman";
    }

    void addFriendship(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void findGroups() {
        for (int i = 0; i < 8; i++)
            visited[i] = false;

        int count = 0;
        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                count++;
                cout << "Group " << count << ": ";
                dfs(i);
                cout << endl;
            }
        }
        cout << "Total separate friend groups = " << count << endl;
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(1, 2);
    g.addFriendship(3, 4);
    g.addFriendship(5, 6);
    g.addFriendship(6, 7);

    g.findGroups();
    return 0;
}
