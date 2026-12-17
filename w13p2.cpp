#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int> > adj;

int dfs(int u, int p) {
    vector<int> buf;
    for (size_t i = 0; i < adj[u].size(); i++) {
        int v = adj[u][i];
        if (v != p) buf.push_back(dfs(v, u));
    }

    sort(buf.rbegin(), buf.rend());

    int best = 0;
    for (size_t k = 0; k < buf.size(); k++)
        best = max(best, (int)k + 1 + buf[k]);
    return best;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n, r;
        cin >> n >> r;

        adj.assign(n + 1, vector<int>());
        for (int i = 1; i < n; i++) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        cout << dfs(r, 0) << '\n';
    }
}