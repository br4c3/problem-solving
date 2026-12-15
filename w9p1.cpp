#include <iostream>
#include <algorithm>
using namespace std;

int main(void)
{
    int T;
    cin >> T;
    while (T--) {
        long long N, M;
        long long p, P, c, C;

        cin >> N >> M;
        cin >> p >> P;
        cin >> c >> C;

        long long A = max(0LL, P - p);
        long long B = max(0LL, C - c);

        long long S = N * M;

        long long ans = (S / 2) * max(2 * A, B) + (S % 2) * A;

        cout << ans << '\n';
    }

    return 0;
}