// 71
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void)
{
    int T;
    cin >> T;
    while (T--) {
        string S;
        int N;

        cin >> S >> N;

        map<string, char> m;

        for (int i = 0; i < N; i++) {
            char c;
            string code;

            cin >> c >> code;
            m[code] = c;
        }

        string tmp = "";
        string ans = "";

        for (char c : S) {
            tmp += c;

            if (m.find(tmp) != m.end()) {
                ans += m[tmp];
                tmp.clear();
            }
        }

        if (tmp.empty()) {
            cout << ans << '\n';
        }
        else {
            cout << "No\n";
        }
    }

    return 0;
}