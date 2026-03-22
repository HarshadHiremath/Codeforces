#include <bits/stdc++.h>
using namespace std;
int main()
{
     int t;
     cin >> t;
     while (t--)
     {
          string s1, s2;
          cin >> s1 >> s2;
          string a1 = s1[0] + s2.substr(1, 2);
          string a2 = s2[0] + s1.substr(1, 2);
          cout << a2 << " " << a1 << endl;
     }
}