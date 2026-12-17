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

        vector<long long> a(N + 2);
        vector<long long> dp(N + 2, 0);

        long long sum = 0;

        for (int i = 1; i <= N; i++) {
            cin >> a[i];
            sum += a[i];
        }

        for (int i = 1; i <= N + 1; i++) {
            long long mn = LLONG_MAX;

            for (int j = max(0, i - K); j < i; j++) {
                mn = min(mn, dp[j]);
            }

            dp[i] = a[i] + mn;
        }

        cout << sum - dp[N + 1] << '\n';
    }

    return 0;
}