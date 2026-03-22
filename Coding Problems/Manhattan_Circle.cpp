#include <bits/stdc++.h>
using namespace std;
int main()
{
     int t;
     cin >> t;
     while (t--)
     {
          int x, y;
          cin >> x >> y;
          char arr[x][y];
          for (int i = 0; i < x; i++)
          {
               for (int j = 0; j < y; j++)
                    cin>>arr[i][j];
          }
          //for find x;
          int xco=0,max=0;
          for (int i = 0; i < x; i++)
          {
               int flag=0;
               for (int j = 0; j < y; j++)
               {
                    if(arr[i][j]=='#')
                         flag++;
               }
               if(max<flag)
               {
                    xco=i;
                    max=flag;
               }
          }
          //find y co;
          int yco=0;
          max=0;
          for (int i = 0; i < y; i++)
          {
               int flag=0;
               for (int j = 0; j < x; j++)
               {
                    if(arr[j][i]=='#')
                         flag++;
               }
               if(max<flag)
               {
                    yco=i;
                    max=flag;
               }
          }
          cout<<++xco<<" "<<++yco<<endl;
          
     }
}