// 21921
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void)
{
    int N, X;
    cin >> N >> X;

    vector<int> arr(N+1);    
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 1; i <= X; i++) {
        sum += arr[i];
    }

    int cnt = 1;
    int ans = sum;
    for (int i = X+1; i <= N; i++) {
        sum = sum - arr[i-X] + arr[i];

        if (ans < sum) {
            ans = sum;
            cnt = 1;
        }
        else if (ans == sum) {
            cnt++;
        }
    }

    if (ans == 0)
        cout << "SAD" << '\n';
    else {
        cout << ans << '\n';
        cout << cnt << '\n';
    }

    return 0;
}