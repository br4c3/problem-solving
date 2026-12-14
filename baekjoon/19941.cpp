// 19941
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void)
{
    int N, K;
    cin >> N >> K;
    vector<char> arr(N);
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    int cnt = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] != 'P')
            continue;
        
        int l = max(0, i-K);
        int r = min(N-1, i+K);

        for (int j = l; j <= r; j++) {
            if (arr[j] == 'H') {
                arr[j] = 'X';
                cnt++;
                break;
            }
        }
    }

    cout << cnt << '\n';

    return 0;
}