#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll>h(n);
        for(auto &x:h)cin>>x;
        sort(h.begin(),h.end());
        vector<ll>back,front;
        front.push_back(h[0]);
        int cnt=1;
        for(int i=1;i<n;i++){
            if(h[i]==h[i-1]){
                if(back.empty() || back[back.size()-1]!=h[i]){
                    cnt++;
                }
                back.push_back(h[i]);
            }
            else{
                front.push_back(h[i]);
                cnt++;
            }
        }
        for(int i=back.size()-1;i>=0;i--){
            front.push_back(back[i]);
        }
        cout<<cnt<<'\n';
        for(int x:front){
            cout<<x<<" ";
        }
        cout<<'\n';
    }
}