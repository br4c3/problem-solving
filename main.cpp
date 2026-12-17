#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

int N, M, S, X;
vector<pair<int, int>> v;
int ans;

void dfs(int idx, int cnt, int time, int score) {
    if (time > N) return;

    if (cnt == X) {
        if (score >= S) {
            ans++;
            return;
        }
    }

    if (idx == M) return;

    dfs(idx + 1, cnt + 1, time + v[idx].first, score + v[idx].second);

    dfs(idx + 1, cnt, time, score);
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        cin >> N >> M >> S >> X;

        v.resize(M);

        for (int i = 0; i < M; i++) {
            cin >> v[i].first >> v[i].second;
        }

        ans = 0;
        dfs(0, 0, 0, 0);
        cout << ans << '\n';
    }

    return 0;
}