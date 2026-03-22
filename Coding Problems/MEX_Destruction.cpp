// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        // For 0
        int z = 0;
        for (int i : v)
        {
            if (i != 0)
                z++;
        }
        if (z == 0)
            cout << "0" << endl;
        else
        {
            // For 2
            int one = 0, zero = 0, two = 0;
            int ans=1;
            for (int i = 0; i < n; i++)
            {
                if (v[i] != 0 && one==0)
                {
                    one++;
                }
                else if (one)
                {
                    if (v[i] == 0)
                        zero++;
                }
                if (zero)
                {
                    if(v[i]!=0)
                    {
                        ans=2;
                        break;
                    }
                }
            }

            cout<<ans<<endl;
        }
    }
}