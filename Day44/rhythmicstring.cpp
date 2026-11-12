#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(auto &x:a)cin>>x;
        int mx=0;
        for(int i=0;i<n;i++){
            int cnt=0;
            for(int j=0;j<n;j++){
                if(a[j]%a[i]==0)cnt++;
            }
            mx=max(mx,cnt);
        }
        cout<<n-mx<<'\n';
    }
}