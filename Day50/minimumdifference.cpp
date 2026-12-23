#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        ll n,s;
        cin>>n>>s;
        ll d=s-n*(n+1)/2;
        if(d<0){
            cout<<-1<<endl;
            continue;
        }
 
        int q=d/n, r=d%n;
        for(int i=1; i<=n; i++){
            if(i>1) cout<<' ';
            cout<<i+q+(i>n-r);
        }

        cout<<endl;
    }
    return 0;
}