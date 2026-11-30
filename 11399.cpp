// 11399
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void)
{
    int N;
    cin >> N;
    vector<int> arr(N+1);
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }

    sort(arr.begin() + 1, arr.end());

    int sum;
    int ans = 0;
    for (int i = 1; i <= N; i++) {
        sum = 0;
        for (int j = 1; j <= i; j++) {
            sum += arr[j];
        }
        ans += sum;
    }

    cout << ans << '\n';

    return 0;
}