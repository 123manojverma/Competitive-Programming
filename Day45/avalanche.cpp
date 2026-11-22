#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<ll>a(n);
        vector<ll>values(n,0);
        ll cnt=0;
        bool flag=false;
        for(auto &x:a)cin>>x;
        for(int i=n-1;i>=0;i--){
            cnt+=values[i];
            int left=i-k-1;
            int val=a[i]+cnt;
            if(left>=0 && val%2!=0){
                values[left]--;
            }
            if(val%2!=0){
                cnt++;
                flag=!flag;
            }
        }
        if(flag)cout<<"Alice\n";
        else cout<<"Bob\n";
    }
}