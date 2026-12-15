#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<pair<int, int>> v(N);

        for (int i = 0; i < N; i++) {
            int s, e;
            cin >> s >> e;
            v[i] = {e, s};
        }

        sort(v.begin(), v.end());

        int last = 0;
        int ans = 0;

        for (auto [e, s] : v) {
            if (s >= last) {
                ans++;
                last = e;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}