// Task 2: University Campus Road Network
#include <iostream>
#include <string>
using namespace std;

class Graph {
    string buildings[5];
    int matrix[5][5];
public:
    Graph() {
        buildings[0] = "Library";
        buildings[1] = "Admin Block";
        buildings[2] = "CS Department";
        buildings[3] = "Cafeteria";
        buildings[4] = "Sports Complex";
        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 5; j++)
                matrix[i][j] = 0;
    }

    void addRoad(int a, int b) {
        matrix[a][b] = 1;
        matrix[b][a] = 1;
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << " --> ";
            for (int j = 0; j < 5; j++) {
                if (matrix[i][j] == 1)
                    cout << buildings[j] << ", ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 3);
    g.addRoad(3, 4);

    cout << "University Campus Road Network" << endl;
    g.display();
    return 0;
}
