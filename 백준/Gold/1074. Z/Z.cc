#include <iostream>
#include <cmath>
using namespace std;

void init()
{
    int N, r, c;
    cin >> N >> r >> c;

    int len = pow(2, N);
    int seq = 0;
    while (len >= 2)
    {
        int nlen = len / 2;
        int half = len * len / 2;
        seq += (r / nlen != 0) * half + (c / nlen != 0) * (half / 2);

        r %= nlen, c %= nlen;
        len = nlen;
    }

    cout << seq;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}
