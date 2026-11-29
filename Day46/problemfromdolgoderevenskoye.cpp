#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll x;
        cin>>x;
        cout << (x % 2 || !(x / 2 % 2) ? "Yes" : "No") << endl;
    }
}