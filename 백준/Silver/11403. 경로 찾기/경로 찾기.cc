#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void init()
{
    int N;
    cin >> N;

    vector<vector<int>> v(N, vector<int>(N));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> v[i][j];
        }
    }

    vector<vector<int>> ans(N, vector<int>(N));
    queue<int> q;
    for (int i = 0; i < N; i++)
    {
        vector<int> visited(N);
        q.push(i);
        while (!q.empty())
        {
            int x = q.front();
            q.pop();
            for (int j = 0; j < N; j++)
            {
                if (visited[j] || v[x][j] == 0)
                    continue;
                q.push(j);
                visited[j] = 1;
                ans[i][j] = 1;
            }
        }
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << ans[i][j] << " ";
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