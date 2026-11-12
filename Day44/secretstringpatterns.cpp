#include <bits/stdc++.h>
using namespace std;

int main(){
   
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout << "? " << 1 << " " << n << "\n";
        int a1;
        cin>>a1;
        if(a1 == n){
            cout << "! NO" << "\n";
        }else {
            cout << "? " << a1+1 << " " << n << "\n";
            int a2;
            cin>>a2;
            if(a2 == 0){
                cout << "! NO" << "\n";
            }else {
                cout << "! YES" << "\n";
            }
        }
    }
    return 0;
}