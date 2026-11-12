#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<ll>a(n),b(n);
        for(auto &x:a)cin>>x;
        for(auto &x:b)cin>>x;
        vector<vector<ll>>dp(n+1,vector<ll>(2,0));
        for(int i=0;i<n;i++){
            dp[i+1][0]=min({dp[i][0]-a[i],b[i]-dp[i][0],dp[i][1]-a[i],b[i]-dp[i][1]});
            dp[i+1][1]=max({dp[i][0]-a[i],b[i]-dp[i][0],dp[i][1]-a[i],b[i]-dp[i][1]});
        }
        cout<<dp[n][1]<<'\n';
    }
}