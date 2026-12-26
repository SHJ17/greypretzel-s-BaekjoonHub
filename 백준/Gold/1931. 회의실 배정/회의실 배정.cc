#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void init()
{
    int N;
    cin >> N;

    vector<pair<int, int>> v;
    for (int i = 0; i < N; i++)
    {
        int x, y;
        cin >> x >> y;
        v.push_back({x, y});
    }

    sort(v.begin(), v.end(), [](const auto &a, const auto &b)
         { if (a.second != b.second) return a.second < b.second;
         return a.first < b.first; });

    int vidx = 0;
    int cnt = 0;
    while (vidx < v.size())
    {
        cnt++;

        int end_t = v[vidx].second;
        while (++vidx < v.size() && v[vidx].first < end_t)
            continue;
    }

    cout << cnt;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}
