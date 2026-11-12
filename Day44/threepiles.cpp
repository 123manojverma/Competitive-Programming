#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        vector<int>a(3);
        for(auto &x:a)cin>>x;
        sort(a.begin(),a.end());
        bool possible=true;
        for(int i=1;i<3;i++){
            if(a[i]!=a[i-1]+1){
                possible=false;
            }
        }
        if(possible){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
}