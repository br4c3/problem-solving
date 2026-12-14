// 11659
#include <iostream>
#include <vector>
using namespace std;

int main(void)
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N, M;
    cin >> N >> M;
    vector<int> arr(N+1);
    vector<int> prefix(N+1);
    prefix[0] = 0;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
        prefix[i] = prefix[i-1] + arr[i];
    }

    for (int i = 1; i <= M; i++) {
        int l, r;
        cin >> l >> r;
        cout << prefix[r] - prefix[l-1] << '\n';
    }

    return 0;
}