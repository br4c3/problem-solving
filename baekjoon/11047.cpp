// 11047
#include <iostream>
#include <vector>
using namespace std;

int main(void)
{
    int N, K;
    cin >> N >> K;
    vector<int> arr(N+1);
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    int idx = N;
    int cnt = 0;
    while (sum != K) {
        cnt += K / arr[idx];
        K %= arr[idx];
        idx--;
    }
    cout << cnt << '\n';

    return 0;
}