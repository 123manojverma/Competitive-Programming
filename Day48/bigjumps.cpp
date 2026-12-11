#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        ll cnt=0;
        ll x=1,y=1;
        char prev=s[0];
        for(int i=1;i<n;i++){
            if(prev=='L'){
                if(s[i]=='L'){
                    x++;
                }else if(s[i]=='R'){
                    cnt+=x;
                    x++;
                }else{
                    x=1;
                }
            }else if(prev=='R'){
                if(s[i]=='L'){
                    cnt+=x;
                    x++;
                }else if(s[i]=='R'){
                    x++;
                }else{
                    x=1;
                }
            }else if(prev=='U'){
                if(s[i]=='U'){
                    y++;
                }else if(s[i]=='D'){
                    cnt+=y;
                    y++;
                }else{
                    y=1;
                }
            }else{
                if(s[i]=='D'){
                    y++;
                }else if(s[i]=='U'){
                    cnt+=y;
                    y++;
                }else{
                    y=1;
                }
            }
            prev=s[i];
        }
        cout<<cnt<<'\n';
    }
}