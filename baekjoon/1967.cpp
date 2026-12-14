// 1967
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int max_dist = 0;
int farthest_node = 1;

void dfs(int node, int dist, const vector<vector<pair<int,int>>>& graph, vector<bool>& visited)
{
    visited[node] = true;
    if (dist > max_dist) {
        max_dist = dist;
        farthest_node = node;
    }

    for (auto [weight, neighbor]: graph[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, dist+weight, graph, visited);
        }
    }
}

int main(void)
{
    int N;
    cin >> N;
    
    vector<vector<pair<int,int>>> graph(N+1);
    for (int i = 1; i < N; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({w, v});
        graph[v].push_back({w, u});
    }

    vector<bool> visited(N+1, false);
    dfs(1, 0, graph, visited);

    visited = vector<bool>(N+1, false);
    max_dist = 0;
    dfs(farthest_node, 0, graph, visited);

    cout << max_dist << '\n';

    return 0;
}