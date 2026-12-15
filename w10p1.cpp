#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void)
{
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;

        map<int, int> m;

        for (int i = 0; i < N; i++) {
            string date, time;
            int id, K;

            cin >> date >> time >> id >> K;

            int cnt = 0;

            for (int j = 0; j < K; j++) {
                string name, status;
                cin >> name >> status;

                if (status == "OK") {
                    cnt++;
                }
            }

            m[id] += cnt;
        }

        for (auto [id, cnt] : m) {
            cout << id << ' ' << cnt << '\n';
        }
    }

    return 0;
}