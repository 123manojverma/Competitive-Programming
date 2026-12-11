#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        set<int>a;        
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a.insert(x);
        }
        if(a.count(1)){
            cout<<1<<'\n';
            continue;
        }
        int res=-1;
        int j=0;
        for(int i=3;i<=15;i++){
            j++;
            if(j%3==0){
                continue;
            }
            if(a.count(i)){
                res=i;
                break;
            }
        }
        cout<<res<<'\n';
    }
}