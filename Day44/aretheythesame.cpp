#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;

        int odd=0,even=0;
        int odd1=0,even1=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x%2==0){
                even++;
            }else{
                odd++;
            }
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x%2==0){
                even1++;
            }else{
                odd1++;
            }
        }
        if((even==even1 && odd==odd1) || (even>even1 && k%2!=0) || (odd>odd1 && k%2==0)){
            cout<<"YES"<<'\n';
        }else{
            cout<<"NO"<<'\n';
        }
    }
}