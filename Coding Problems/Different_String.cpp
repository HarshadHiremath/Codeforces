#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        string str;
        cin >> str;
        int flag=0;
        for (int i = 1; i < str.size(); i++){
            if(str[i-1]!=str[i]){
                flag=1;
                break;
            }
        }
        if(flag){
            cout<<"YES"<<endl;;
            string s1=str;
            reverse(s1.begin(),s1.end());
            if(s1==str){
                if(str.size()%2 != 0){
                    string s2=str.substr((str.size()/2),1);
                    str.erase((str.size()/2),1);
                    s1=s2+str;
                }
                else{
                    string s1=str.substr(0,(str.size()/2));
                    string s2=str.substr((str.size()/2),str.size());
                    s1=s2+s1;
                }
            }
            cout<<s1<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}