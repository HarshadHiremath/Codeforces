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
          int result=0;
         stack<char> stk;

         for (int i = 0; i < n; i++)
         {
               char temp;
               cin>>temp;
               if(temp=='(')
               {
                    stk.push('(');
               }
               else
               {
                    if(stk.empty())
                    {
                         result++;
                    }
                    else
                    {
                         stk.pop();
                    }
               }
         }
         
          cout<<result<<endl;
    }
}