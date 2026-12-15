#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, R;
        cin >> N >> R;

        vector<vector<int>> graph(N + 1);

        for (int i = 0; i < N - 1; i++) {
            int u, v;
            cin >> u >> v;

            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        vector<int> parent(N + 1, 0);
        vector<int> order;
        vector<int> dp(N + 1, 0);

        order.push_back(R);

        // 부모 관계 및 탐색 순서 저장
        for (int i = 0; i < order.size(); i++) {
            int u = order[i];

            for (int v : graph[u]) {
                if (v == parent[u]) continue;

                parent[v] = u;
                order.push_back(v);
            }
        }

        // 자식 노드부터 DP 계산
        for (int i = N - 1; i >= 0; i--) {
            int u = order[i];

            vector<int> child;

            for (int v : graph[u]) {
                if (v == parent[u]) continue;

                child.push_back(dp[v]);
            }

            sort(child.begin(), child.end(), greater<int>());

            for (int j = 0; j < child.size(); j++) {
                dp[u] = max(dp[u], child[j] + j + 1);
            }
        }

        cout << dp[R] << '\n';
    }

    return 0;
}