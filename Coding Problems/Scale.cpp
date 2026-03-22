// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;

void printResult(vector<string> str)
{
     for(auto s:str)
          cout<<s<<endl;
}

int main()
{
     int tc;
     cin >> tc;
     while (tc--)
     {
          int n, k;
          cin >> n >> k;

          vector<string> vs;
          for (int i = 0; i < n; i++)
          {
               string str;
               cin >> str;
               vs.push_back(str);
          }

          if (n == k)
          {
               cout << vs[0][0];
               cout << endl;
          }
          else if (k == 1)
          {
               for (int i = 0; i < n; i++)
               {
                    cout << vs[i];
                    cout << endl;
               }
          }
          else
          {
               vector<string> res;
               
               for (auto v : vs)
               {
                    string s = "";
                    for (int i = 0; i < n; i = i + k)
                    {
                         s = s + v[i];
                    }
                    
                    if(count(res.begin(),res.end(),s)==0)
                    {
                         res.push_back(s);
                    }
               }
               printResult(res);
          }
     }
}