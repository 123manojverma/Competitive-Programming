#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x,k;
        cin>>x>>k;
        int mx,mn;
        if(k%2==0){
            int val=k/2;
            mn=val*2+val;
            mx=val*3+val*2;
        }else{
            int val=k/2;
            mn=1*(val+1)+val*2;
            mx=3*(val+1)+val*2;
        }
        if(x>=mn && x<=mx)cout<<"YES\n";
        else cout<<"NO\n";
    }
}