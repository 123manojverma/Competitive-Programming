#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>p;
        map<int,int>mp;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            mp[x]=i;
            p.push_back(x);
        }
        sort(p.begin(),p.end(),greater<>());
        int monkey=0;
        ll dist=0;
        for(int i=0;i<n;i++){
            dist+=abs(monkey-mp[p[i]]);
            monkey=mp[p[i]];
        }
        cout<<dist<<'\n';
    }
}