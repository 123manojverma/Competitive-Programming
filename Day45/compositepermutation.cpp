#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        if(n<=3){
            cout<<-1<<'\n';
        }else{
            cout<<4<<" ";
            for(int i=2;i<=n;i++){
                if(i==4){
                    cout<<1<<' ';
                }else{
                    cout<<i<<' ';
                }
            }
            cout<<'\n';
        }
    }
    
}