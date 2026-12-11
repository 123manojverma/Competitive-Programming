#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,x;
        cin>>n>>x;
        vector<ll>a(n);
        for(auto &x:a)cin>>x;
        ll prev;
        string s;
        bool flag=true;
        for(int i=n-1;i>=0;i--){
            if(i==n-1){
                if(a[i]*x>a[i]+x){
                    prev=a[i]*x;
                    s.append("*");
                }else{
                    prev=a[i]+x;
                    s.append("+");
                }
            }else{
                if(a[i]*x>a[i]+x && prev>=a[i]*x){
                    prev=a[i]*x;
                    s.append("*");
                }else if(prev>=a[i]+x){
                    prev=a[i]+x;
                    s.append("+");
                }else if(prev>=a[i]*x){
                    prev=a[i]*x;
                    s.append("*");
                }else if(prev>=a[i]){
                    prev=a[i];
                    s.append("-");
                }else{
                    flag=false;
                    break;
                }
            }
        }
        if(flag){
            reverse(s.begin(),s.end());
            cout<<s<<'\n';
        }else{
            cout<<-1<<'\n';
        }
    }
}