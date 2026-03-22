#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin >> n;
     int result = 0;
     string s[n];
     for (int i = 0; i < n; i++)
     {
          cin >> s[i];
     }

     for (int i = 0; i < n; i++)
     {
          if (s[i] == "Tetrahedron")
               result += 4;
          else if (s[i] == "Cube")
               result += 6;
          else if (s[i] == "Octahedron")
               result += 8;
          else if (s[i] == "Dodecahedron")
               result += 12;
          else if (s[i] == "Icosahedron")
               result += 20;
     }
     cout << result;
}