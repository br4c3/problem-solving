#include <iostream>
#include <algorithm>
using namespace std;

int main(void)
{
    int T;
    cin >> T;
    while (T--) {
        long long K, N;
        cin >> K >> N;

        long long ans = 0;

        for (int i = 0; i < 32; i++) {
            long long w = 1LL << i;

            if (N < w) break;

            long long cnt = min(K, N / w);

            ans += cnt;
            N -= cnt * w;
        }

        cout << ans << '\n';
    }

    return 0;
}