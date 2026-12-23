#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void init()
{
    int N, M;
    cin >> N >> M;

    vector<vector<int>> mp(N, vector<int>(M));
    int sx = 0, sy = 0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> mp[i][j];

            if (mp[i][j] == 2)
                sx = i, sy = j;
        }
    }

    queue<pair<int, int>> q;
    vector<vector<int>> dist(N, vector<int>(M, -1));
    vector<int> dx{0, 0, 1, -1}, dy{1, -1, 0, 0};
    q.push({sx, sy});
    dist[sx][sy] = 0;

    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();
        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i], ny = y + dy[i];
            if (nx < 0 || nx >= N || ny < 0 || ny >= M)
                continue;
            if (mp[nx][ny] == 0 || dist[nx][ny] != -1)
                continue;

            dist[nx][ny] = dist[x][y] + 1;
            q.push({nx, ny});
        }
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if (mp[i][j] == 0)
                dist[i][j] = 0;

            cout << dist[i][j] << " ";
        }

        cout << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}
