// Task 10: Exploring a Computer Network (DFS with recursion + visited array)
#include <iostream>
using namespace std;

class Graph {
    int matrix[6][6];
    bool visited[6];
public:
    Graph() {
        for (int i = 0; i < 6; i++) {
            visited[i] = false;
            for (int j = 0; j < 6; j++)
                matrix[i][j] = 0;
        }
    }

    void addConnection(int a, int b) {
        matrix[a][b] = 1;
        matrix[b][a] = 1;
    }

    void dfs(int v) {
        visited[v] = true;
        cout << "PC" << v + 1 << " ";
        for (int i = 0; i < 6; i++) {
            if (matrix[v][i] == 1 && visited[i] == false)
                dfs(i);
        }
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(4, 5);

    cout << "DFS traversal starting from PC1: ";
    g.dfs(0);
    cout << endl;
    return 0;
}
