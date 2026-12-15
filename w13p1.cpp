#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int N, M, S, X;
int ans;

vector<pair<int, int>> v;

void dfs(int idx, int cnt, int time, int score)
{
    if (time > N) return;

    if (cnt == X) {
        if (score >= S) ans++;
        return;
    }

    if (idx == M) return;

    // 현재 활동 선택
    dfs(idx + 1, cnt + 1,
        time + v[idx].first,
        score + v[idx].second);

    // 현재 활동 선택하지 않음
    dfs(idx + 1, cnt, time, score);
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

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