#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, K;
        string str;
        cin >> N >> K >> str;

        vector<int> S, B;

        for (int i = 0; i < N; i++) {
            if (str[i] == 'S')
                S.push_back(i);
            else
                B.push_back(i);
        }

        int s = 0, b = 0;
        int ans = 0;

        while (s < S.size() && b < B.size()) {
            if (abs(S[s] - B[b]) <= K) {
                ans++;
                s++;
                b++;
            }
            else if (S[s] < B[b]) {
                s++;
            }
            else {
                b++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}