#include <iostream>
using namespace std;

#define INF 9999
#define MAX 10

int main() {
    int nodes;
    cout << "Enter number of routers: ";
    cin >> nodes;

    int cost[MAX][MAX];
    int dist[MAX][MAX];

    cout << "Enter cost adjacency matrix (use 9999 for no link):\n";
    for (int i = 0; i < nodes; i++)
        for (int j = 0; j < nodes; j++)
            cin >> cost[i][j];

    // Initialize distance table
    for (int i = 0; i < nodes; i++)
        for (int j = 0; j < nodes; j++)
            dist[i][j] = cost[i][j];

    // Distance Vector Algorithm (Bellman-Ford routing)
    for (int k = 0; k < nodes; k++) {
        for (int i = 0; i < nodes; i++) {
            for (int j = 0; j < nodes; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    // Print routing table for each router
    cout << "\n=== Dynamic Routing Table (Distance Vector) ===\n";
    for (int i = 0; i < nodes; i++) {
        cout << "\nRouter " << i << " routing table:\n";
        for (int j = 0; j < nodes; j++) {
            cout << "To Router " << j << " → Cost: " << dist[i][j] << endl;
        }
    }

    return 0;
}
