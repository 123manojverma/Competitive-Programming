#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;
        int n=s.size()-1;
        if(s[n]=='L'){
            cout<<-1<<'\n';
            continue;
        }
        ll val=3;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='S'){
                val=val*2+1;
            }else{
                val+=1;
            }    
        }
        cout<<val<<'\n';
    }
}