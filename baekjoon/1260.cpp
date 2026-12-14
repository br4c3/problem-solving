// 1260
#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>
using namespace std;

void dfs(int node, const vector<vector<int>>& graph, vector<bool>& visited)
{
    visited[node] = true;
    cout << node << ' ';

    for (int neighbor: graph[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, graph, visited);
        }
    }
}

void bfs(int start, const vector<vector<int>>& graph, vector<bool>& visited)
{
    queue<int> q;
    q.push(start);

    visited[start] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << ' ';

        for (int neighbor: graph[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

int main(void)
{
    int N, M, V;
    cin >> N >> M >> V;
    vector<vector<int>> graph(N+1);
    vector<bool> visited(N+1, false);
    for (int i = 0; i < M; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    for (int i = 1; i <= N; i++) {
        sort(graph[i].begin(), graph[i].end());
    }

    dfs(V, graph, visited);
    cout << '\n';
    
    visited = vector<bool>(N+1, false);
    bfs(V, graph, visited);

    return 0;
}