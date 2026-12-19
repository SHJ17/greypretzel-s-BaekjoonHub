#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

void init()
{
    int N;
    cin >> N;

    vector<vector<int>> mp(N, vector<int>(N));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            char x;
            cin >> x;
            mp[i][j] = x - '0';
        }
    }

    queue<pair<int, int>> q; // !q.empty() 일 때만 while에서 break하므로, 밖에서 선언해서 재사용 가능
    vector<vector<int>> visited(N, vector<int>(N));
    vector<int> dx{0, 0, 1, -1}, dy{1, -1, 0, 0};
    vector<int> cntv;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (visited[i][j] || mp[i][j] == 0)
                continue;

            q.push({i, j});
            visited[i][j] = 1;
            int cnt = 1;
            while (!q.empty())
            {
                auto [x, y] = q.front();
                q.pop();

                for (int k = 0; k < 4; k++)
                {
                    int nx = x + dx[k], ny = y + dy[k];
                    if (nx < 0 || nx >= N || ny < 0 || ny >= N)
                        continue;
                    if (mp[nx][ny] == 0)
                        continue;
                    if (visited[nx][ny])
                        continue;

                    q.push({nx, ny});
                    visited[nx][ny] = 1;
                    cnt++;
                }
            }

            cntv.push_back(cnt);
        }
    }

    sort(cntv.begin(), cntv.end());
    cout << cntv.size() << '\n';
    for (auto n : cntv)
    {
        cout << n << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    init();
}
