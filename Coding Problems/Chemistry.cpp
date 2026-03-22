#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string str;
        cin >> str;
        sort(str.begin(), str.end());
        for (int i = 0; i < str.size() - 1; i++)
        {
            if (str[i] == str[i + 1])
            {
               str[i]=str[i+1]=' ';
               i+=1;
            }
        }
        string rem="";
        for (int i = 0; i <str.size(); i++)
        {
            if(str[i]!=' ')
                rem+=str[i];
        }
        
        if (rem.size()-k==0 || rem.size()-k==1 ||rem.size()<k)
            cout << "YES";
        else
            cout << "NO";
        cout<<endl;
        //cout <<" "<<rem<<" "<<k<< endl;
    }
}