#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> p(n+1,0);
        for(int i=1;i<=n;i++){
            ll x;
            cin>>x;
            p[i]=p[i-1]+x;
        }
        map<ll,ll> mp;
        ll ans=0,s=p[n]+1;
        for(int j=2;j<n;j++){
            mp[p[j-1]+1]++;
            ll c=p[n]-p[j]+1;
            if(c==0){
                if(s==0) ans+=j-1;
            }
            else if(s%c==0) ans+=mp[s/c];
        }
        cout<<ans<<"\n";
    }
}