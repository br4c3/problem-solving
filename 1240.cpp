// 1240
#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, int target, int dist, const vector<vector<pair<int,int>>>& graph, vector<bool>& visited)
{
    visited[node] = true;
    if (node == target) {
        cout << dist << '\n';
        return;
    }

    for (pair<int,int> edge: graph[node]) {
        int weight = edge.first;
        int neighbor = edge.second;
        if (visited[neighbor]) continue;

        dfs(neighbor, target, dist + weight, graph, visited);
    }
}

int main(void)
{
    int N, M;
    cin >> N >> M;
    vector<vector<pair<int,int>>> graph(N+1);
    for (int i = 0; i < N-1; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({w, v});
        graph[v].push_back({w, u});
    }

    vector<bool> visited;
    for (int i = 0; i < M; i++) {
        int src, dst;
        cin >> src >> dst;

        visited = vector<bool>(N+1, false);
        dfs(src, dst, 0, graph, visited);
    }

    return 0;
}