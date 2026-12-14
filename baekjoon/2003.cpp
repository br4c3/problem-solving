// 2003
#include <iostream>
#include <vector>
using namespace std;

int main(void)
{
    int N, M;
    cin >> N >> M;
    vector<int> arr(N+1);
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }

    int l = 1;
    int sum = 0;
    int cnt = 0;

    for (int r = 1; r <= N; r++) {
        sum += arr[r];

        while (sum > M) {
            sum -= arr[l];
            l++;
        }

        if (sum == M) {
            cnt++;
        }
    }

    cout << cnt << '\n';

    return 0;
}