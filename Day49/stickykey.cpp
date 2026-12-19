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
        char prev=s[0];
        int i=1;
        int cnt=0;
        while(i<=n){
            if(prev==s[i]){
                cnt++;
                while(i<=n  && prev==s[i])i++;
            }else{
                prev=s[i];
                i++;
            }
        }
        cout<<cnt<<'\n';
    }
}