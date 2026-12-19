#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int m=0,d=0,s=0;
        for(int i=0;i<n;i++){
            int a;
            cin >> a;
            m = max(m, a);
            s += m;
            d += max(0, x - m);
            cout << s + max(m, x + d) << " ";
        }
        cout<<'\n';
    }   
}