#include <iostream>
#include <queue>
#include <tuple>
using namespace std;

int mp[100][100][100];
int visited[100][100][100];
int dh[6] = {0, 0, 0, 0, 1, -1};
int dx[6] = {0, 0, 1, -1, 0, 0};
int dy[6] = {1, -1, 0, 0, 0, 0};

void init()
{
    int M, N, H;
    cin >> M >> N >> H;

    queue<tuple<int, int, int>> q;
    int all_cnt = 0, cnt = 0;
    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < N; j++)
        {
            for (int k = 0; k < M; k++)
            {
                cin >> mp[i][j][k];

                if (mp[i][j][k] != -1)
                    all_cnt++;

                if (mp[i][j][k] == 1)
                {
                    q.push(make_tuple(i, j, k));
                    visited[i][j][k] = 1;
                    cnt++;
                }
            }
        }
    }

    int t = 0;
    while (!q.empty())
    {
        int q_size = q.size();
        t++;

        while (q_size--)
        {
            auto [h, y, x] = q.front();
            q.pop();

            for (int i = 0; i < 6; i++)
            {
                int nh = h + dh[i], ny = y + dy[i], nx = x + dx[i];
                if (nx < 0 || nx >= M || ny < 0 || ny >= N || nh < 0 || nh >= H)
                    continue;
                if (visited[nh][ny][nx] || mp[nh][ny][nx] != 0)
                    continue;

                visited[nh][ny][nx] = 1;
                q.push(make_tuple(nh, ny, nx));
                cnt++;
            }
        }
    }

    if (cnt < all_cnt)
        cout << -1;
    else
        cout << t - 1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}