#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

void init()
{
    int T;
    cin >> T;

    while (T--)
    {
        string p, s;
        int n;
        cin >> p >> n >> s;

        s = s.substr(1, s.size() - 2);

        stringstream ss(s);
        string temp;
        vector<int> v;

        while (getline(ss, temp, ','))
        {
            v.push_back(stoi(temp));
        }

        int l = 0, r = n;
        bool rev = false, error = false;
        for (char c : p)
        {
            if (c == 'R')
                rev = !rev;
            else if (l == r)
            {
                error = true;
                break;
            }
            else if (rev)
                r--;
            else
                l++;
        }

        if (error)
        {
            cout << "error" << '\n';
            continue;
        }

        cout << '[';
        for (int i = 0; i < r - l; i++)
        {
            if (i > 0)
                cout << ',';
            cout << (rev ? v[r - 1 - i] : v[l + i]);
        }
        cout << "]\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    return 0;
}