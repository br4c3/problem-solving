// w7p2
// review
#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;

struct Request {
    int a; // 등록 시각
    int d; // 처리 시간
    int p; // 초기 긴급도
};

int main(void)
{
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
    
        vector<Request> req(N + 1);
        priority_queue<pair<int, int>> pq;

        for (int i = 1; i <= N; i++) {
            int a, d, u;
            cin >> a >> d >> u;

            req[i] = {a, d, u - a};
        }

        long long t = 0;
        int idx = 1;
        
        for (int i = 0; i < N; i++) {
            if (pq.empty()) {
                t = max(t, (long long)req[idx].a);
            }

            while (idx <= N && req[idx].a <= t) {
                pq.push({req[idx].p, -idx});
                idx++;
            }

            int id = -pq.top().second;
            pq.pop();

            cout << t << ' ' << id << '\n';

            t += req[id].d;
        }
    }

    return 0;
}