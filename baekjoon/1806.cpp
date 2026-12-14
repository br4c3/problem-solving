// 1806
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void)
{
    int N, S;
    cin >> N >> S;
    vector<int> arr(N+1);
    vector<int> prefix(N+1);
    prefix[0] = 0;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        prefix[i] = prefix[i-1] + arr[i];
    }

    int l = 1;
    int ans = N + 1;
    int sum = 0;
    for (int r = 1; r <= N; r++) {
        sum += arr[r];

        while (S <= sum) {
            ans = min(ans, r-l+1);

            sum -= arr[l++];
        }
    }

    cout << (ans == N+1 ? 0 : ans) << '\n';
    
    return 0;
}