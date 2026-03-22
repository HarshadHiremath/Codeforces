#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> boxes(n);
        for (int i = 0; i < n; ++i) {
            cin >> boxes[i];
        }

        vector<int> v=boxes;
        sort(v.begin(),v.end());

        if(k==1 || k==0)
        {
            if(v==boxes)
                cout<<"YES";
            else
                cout<<"NO";

        }
        else
            cout<<"YES";
        cout<<endl;
    }

    return 0;
}
