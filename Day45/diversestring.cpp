#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() 
{
    ll n, k,x=0,y;
    string s;
    cin>>n>>k>>s;

    for (char c : s) if (c == '0') x++;
    x = min(max(x,n-x)+k,n);
    y = n - x;
    ll ans = x*(x+1)/2+y*(y+1)/2+1;
    
    cout<<ans<<'\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int t; cin>>t;
    while(t--) solve();
}