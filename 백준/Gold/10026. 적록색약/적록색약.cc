#include <iostream>
#include <queue>
using namespace std;

char mp[100][100];
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};

void bfs(int N, queue<pair<int, int>> &q, vector<vector<int>> &visited, int color)
{
    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i], ny = y + dy[i];
            if (nx < 0 || nx >= N || ny < 0 || ny >= N)
                continue;
            if (visited[nx][ny] || mp[nx][ny] != color)
                continue;

            visited[nx][ny] = 1;
            q.push({nx, ny});
        }
    }
}

int bfs(int N)
{
    queue<pair<int, int>> q;
    vector<vector<int>> visited(N, vector<int>(N));

    int cnt = 0;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (!visited[i][j])
            {
                q.push({i, j});
                visited[i][j] = 1;
                cnt++;
                bfs(N, q, visited, mp[i][j]);
            }
        }
    }

    return cnt;
}

void init()
{
    int N;
    cin >> N;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> mp[i][j];
        }
    }

    cout << bfs(N) << ' ';
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (mp[i][j] == 'R')
                mp[i][j] = 'G';
        }
    }
    cout << bfs(N);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}