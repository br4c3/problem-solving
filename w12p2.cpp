#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;

pair<int, int> bfs(int start,
                   const vector<vector<pair<int, int>>>& graph)
{
    vector<int> dist(graph.size(), -1);
    queue<int> q;

    q.push(start);
    dist[start] = 0;

    int farthest = start;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        if (dist[node] > dist[farthest]) {
            farthest = node;
        }

        for (auto [neighbor, weight] : graph[node]) {
            if (dist[neighbor] == -1) {
                dist[neighbor] = dist[node] + weight;
                q.push(neighbor);
            }
        }
    }

    return {farthest, dist[farthest]};
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<vector<pair<int, int>>> graph(N + 1);

        for (int i = 0; i < N - 1; i++) {
            int u, v, w;
            cin >> u >> v >> w;

            graph[u].push_back({v, w});
            graph[v].push_back({u, w});
        }

        auto [A, d1] = bfs(1, graph);
        auto [B, d2] = bfs(A, graph);

        cout << d2 << '\n';
    }

    return 0;
}