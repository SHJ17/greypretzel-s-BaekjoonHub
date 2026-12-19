#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void init()
{
    int N, M;
    cin >> N >> M;

    vector<vector<int>> mp(N, vector<int>(M));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            char x;
            cin >> x;
            mp[i][j] = x - '0';
        }
    }

    queue<pair<int, int>> q;
    vector<vector<int>> visited(N, vector<int>(M));
    vector<int> dx{0, 0, 1, -1}, dy{1, -1, 0, 0};
    q.push({0, 0});
    visited[0][0] = 1;
    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i], ny = y + dy[i];
            if (nx < 0 || nx >= N || ny < 0 || ny >= M)
                continue;
            if (mp[nx][ny] == 0)
                continue;
            if (visited[nx][ny])
                continue;

            q.push({nx, ny});
            visited[nx][ny] = visited[x][y] + 1;
            if (nx == N - 1 && ny == M - 1)
            {
                cout << visited[nx][ny];
                return;
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    init();
}
