#include <bits/stdc++.h>
using namespace std;

const int MOD = 1'000'000'007;

inline void addmod(int& a,int b){ a+=b; if(a>=MOD) a-=MOD; }

struct Node{
    vector<pair<uint16_t,int>> v;
};

int lowbit4(int x){ return x? (x&-x):0; }

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int trans[4][4];
    for(int a=0;a<4;++a) for(int b=0;b<4;++b) trans[a][b]=lowbit4(a^b);

    int T;  cin>>T;
    while(T--){
        int c[4]; cin>>c[0]>>c[1]>>c[2]>>c[3];
        int n=c[0]+c[1]+c[2]+c[3], K=2*max(0,n-1);

        int C0=c[0]+1, C1=c[1]+1, C2=c[2]+1;
        auto index=[&](int u0,int u1,int u2,int last){
            return (((u0*C1+u1)*C2+u2)<<2)|last;
        };

        unordered_map<uint32_t,Node> cur, nxt;
        cur.reserve(512);

        for(int t=0;t<4;++t) if(c[t]){
            uint32_t key=index(t==0, t==1, t==2, t);
            auto &vec = cur[key].v;
            vec.push_back(make_pair(0,1));
        }

        for(int len=1;len<n;++len){
            nxt.clear();
            nxt.reserve(cur.size()*2);

            for(auto &pr:cur){
    
                uint32_t key=pr.first;
                int last=key&3; key>>=2;
                int u2= key% C2; key/=C2;
                int u1= key% C1; int u0= key/ C1;
                int u3= len-u0-u1-u2;

                auto const& src=pr.second.v;
    
                for(int t=0;t<4;++t){
                    if( (t==0 && u0==c[0]) || (t==1 && u1==c[1]) ||
                        (t==2 && u2==c[2]) || (t==3 && u3==c[3])) continue;

                    uint32_t nk=index(u0+(t==0),u1+(t==1),u2+(t==2),t);
                    auto &dst = nxt[nk].v;
                    int add = trans[last][t];

                    if(add==0){
                       
                        for(size_t i = 0; i < src.size(); ++i) {
                            uint16_t cost = src[i].first;
                            int val = src[i].second;
                            if(dst.empty() || dst.back().first!=cost){
                                dst.push_back(make_pair(cost,val));
                            }else addmod(dst.back().second,val);
                        }
                    }else{
                        for(size_t i = 0; i < src.size(); ++i) {
                            uint16_t cost = src[i].first;
                            int val = src[i].second;
                            uint16_t nc=cost+add;
                            if(nc>K) continue;
                            if(dst.empty() || dst.back().first!=nc){
                                dst.push_back(make_pair(nc,val));
                            }else addmod(dst.back().second,val);
                        }
                    }
                }
            }
            cur.swap(nxt);
        }

        vector<int> ans(K+1,0);
        for(auto &pr:cur)
            for(size_t i = 0; i < pr.second.v.size(); ++i) {
                uint16_t cost = pr.second.v[i].first;
                int val = pr.second.v[i].second;
                addmod(ans[cost],val);
            }

        for(int k=0;k<=K;++k){
            if(k) cout<<' ';
            cout<<ans[k];
        }
        cout<<"\n";
    }
    return 0;
}
