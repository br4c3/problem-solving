// 5585
#include <iostream>
using namespace std;

int main(void)
{
    int input;
    cin >> input;
    
    int last = 1000 - input;

    int cnt = 0;
    cnt += last / 500;
    last %= 500;

    cnt += last / 100;
    last %= 100;
    
    cnt += last / 50;
    last %= 50;
    
    cnt += last / 10;
    last %= 10;

    cnt += last / 5;
    last %= 5;
    
    cnt += last / 1;
    last %= 1;

    cout << cnt << '\n';

    return 0;
}