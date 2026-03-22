#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin >> n;
     set<int> s;
     int n1;
     cin >> n1;
     for (int i = 0; i < n1; i++)
     {
          int temp;
          cin >> temp;
          s.insert(temp);
     }
     cin >> n1;
     for (int i = 0; i < n1; i++)
     {
          int temp;
          cin >> temp;
          s.insert(temp);
     }
     
     set<int> s1;
     for (int i = 1; i <= n; i++)
     {
          s1.insert(i);
     }
     if (s == s1)
          cout << "I become the guy.";
     else
     {
          cout << "Oh, my keyboard!";
     }
}