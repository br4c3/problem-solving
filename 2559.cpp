// 2559
#include <iostream>
#include <vector>
#include <algorithm>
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
    for (int i = 1; i <= K; i++) {
        sum += arr[i];
    }

    int ans = sum;

    for (int i = K+1; i <= N; i++) {
        sum = sum - arr[i-K] + arr[i];

        ans = max(ans, sum);
    }

    cout << ans << '\n';

    return 0;
}