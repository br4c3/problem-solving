// 3273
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
    int X;
    cin >> X;

    sort(arr.begin() + 1, arr.end());

    int l = 1;
    int r = N;
    int cnt = 0;
    
    while (l < r) {
        if (arr[l] + arr[r] == X) {
            cnt++;
            l++;
            r--;
        }
        else if (arr[l] + arr[r] > X) {
            r--;
        } 
        else {
            l++;
        }
    }
    cout << cnt << '\n';

    return 0;
}