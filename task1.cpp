// Task 1: Social Media Friendship Network
#include <iostream>
#include <string>
using namespace std;

class Graph {
    string users[5];
    int matrix[5][5];
public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Ahmad";
        users[3] = "Zain";
        users[4] = "Hina";
        for (int i = 0; i < 5; i++)
            for (int j = 0; j < 5; j++)
                matrix[i][j] = 0;
    }

    void addFriendship(int a, int b) {
        matrix[a][b] = 1;
        matrix[b][a] = 1;   // undirected
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << users[i] << " is friends with: ";
            for (int j = 0; j < 5; j++) {
                if (matrix[i][j] == 1)
                    cout << users[j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    g.addFriendship(3, 4);

    cout << "Social Media Friendship Network" << endl;
    g.display();
    return 0;
}
