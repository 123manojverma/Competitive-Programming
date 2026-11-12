#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int cost1=0;
        bool flag=false;
        for(int i=0;i<n;i++){
            if(flag){
                if(s[i]=='B'){
                    flag=false;
                }else{
                    cost1++;
                    flag=true;
                }
            }else{
                if(s[i]=='R'){
                    flag=true;
                }else{
                    cost1++;
                    flag=false;
                }
            }
        }
        cout<<cost1<<'\n';
    }
}