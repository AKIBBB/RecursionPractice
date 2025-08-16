#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<vector<int>> &adjList, vector<bool> &visited) {
    visited[node] = true;
    cout << node << " ";  

    for (int neighbor : adjList[node]) {
        if (!visited[neighbor]) {
            DFS(neighbor, adjList, visited);  
        }
    }
}

int main() {
    int n, edges;
    cout << "Enter number of vertices: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<int>> adjList(n);  
    cout << "Enter edges (u v):\n";
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);  
    }

    vector<bool> visited(n, false);

    cout << "DFS traversal starting from node 0: ";
    DFS(0, adjList, visited);
    cout << endl;

    return 0;
}
