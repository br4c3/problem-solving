#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, K;
        string S;

        cin >> N >> K >> S;

        int ans = 0;

        for (string pattern : {"RG", "GR"}) {
            int left = 0;
            int cnt = 0;

            for (int right = 0; right < N; right++) {
                if (S[right] != pattern[right % 2]) {
                    cnt++;
                }

                while (cnt > K) {
                    if (S[left] != pattern[left % 2]) {
                        cnt--;
                    }

                    left++;
                }

                ans = max(ans, right - left + 1);
            }
        }

        cout << ans << '\n';
    }

    return 0;
}