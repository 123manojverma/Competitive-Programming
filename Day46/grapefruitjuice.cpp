#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k,p;
        cin>>n>>k>>p;
        vector<ll>a(n);
        for(auto &x:a)cin>>x;
        sort(a.begin(),a.end());
        ll sum=0;
        ll gain=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            if((i+1)%k==0 && p>=sum){
                gain+=p;
                sum=0;
            }
        }
        gain+=sum;
        cout<<gain<<'\n';
    }
}