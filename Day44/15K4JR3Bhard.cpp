#include<bits/stdc++.h>
using namespace std;

int main(){
    long long val=1;
    vector<long long>power(25);
    for(int i=0;i<=24;i++){
        power[i]=val;
        val*=2;
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(auto &x:a)cin>>x;
        sort(a.begin(),a.end(),greater<>());
        long long h=0,b=0;
        for(int i=0;i<n;i++){
            if(h<=b){
                h+=power[a[i]];
            }else{
                b+=power[a[i]];
            }
        }
        cout<<h*b<<endl;
    }
}