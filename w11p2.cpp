#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<long long> a(N + 1);
        vector<long long> dp(N + 1, 0);

        long long sum = 0;

        for (int i = 1; i <= N; i++) {
            cin >> a[i];
            sum += a[i];
        }

        for (int i = 1; i <= N; i++) {
            long long mn = LLONG_MAX;

            for (int j = max(0, i - K); j < i; j++) {
                mn = min(mn, dp[j]);
            }

            dp[i] = a[i] + mn;
        }

        long long loss = LLONG_MAX;

        for (int i = max(0, N - K + 1); i <= N; i++) {
            loss = min(loss, dp[i]);
        }

        cout << sum - loss << '\n';
    }

    return 0;
}