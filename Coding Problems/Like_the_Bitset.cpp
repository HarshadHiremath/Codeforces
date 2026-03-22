#include <bits/stdc++.h>
using namespace std;

int main()
{
    int testCases;
    if (!(cin >> testCases))
        return 0;
    while (testCases--)
    {
        int len, maxRun;
        string bits;
        cin >> len >> maxRun >> bits;

        int streak = 0;
        bool invalid = false;
        for (int i = 0; i < len; ++i)
        {
            if (bits[i] == '1')
            {
                streak++;
                if (streak >= maxRun)
                {
                    invalid = true;
                    break;
                }
            }
            else
            {
                streak = 0;
            }
        }
        if (invalid)
        {
            cout << "NO\n";
            continue;
        }

        vector<int> perm(len, 0);
        int assignVal = len;

        for (int i = 0; i < len; ++i)
        {
            if (bits[i] == '0')
            {
                perm[i] = assignVal--;
            }
        }

        for (int i = 0; i < len; ++i)
        {
            if (bits[i] == '1')
            {
                perm[i] = assignVal--;
            }
        }

        cout << "YES\n";
        for (int i = 0; i < len; ++i)
        {
            if (i)
                cout << ' ';
            cout << perm[i];
        }
        cout << '\n';
    }
    return 0;
}
