// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n;
          cin>>n;
          map<char,int> mp;
          vector<int> v;
          char a='a';
          for (int i = 0; i < n; i++)
          {
               if(i<26)
               {
                    mp[a]=0;
                    a++;
               }
               int temp;
               cin>>temp;
               v.push_back(temp);
          }

          string result="";
          for (int i = 0; i < n; i++)
          {
               for (auto j=mp.begin();j!=mp.end();j++)
               {
                    if(v[i]==j->second)
                    {
                         result+=j->first;
                         j->second+=1;
                         break;
                    }
               }
          }
          cout<<result<<endl;
          
     }
}