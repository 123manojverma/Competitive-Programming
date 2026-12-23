#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll>a(n);
        for(auto &x:a)cin>>x;
        int l=0,r=n-1;
        while(l<r){
            if(a[l]<a[r]){
                a[l+1]=max(a[l],a[l+1])-1;
                l++;
            }else{
                a[r-1]=max(a[r],a[r-1])-1;
                r--;
            }
        }
        cout<<a[l]<<'\n';
    }
}