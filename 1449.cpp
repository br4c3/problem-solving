// 1449
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void)
{
    int N, L;
    cin >> N >> L;
    vector<int> arr(N);
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    int end = 0;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] > end) {
            end = arr[i] + L - 1;
            cnt++;
        }
    }

    cout << cnt << '\n';

    return 0;
}