#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int l,r;
        cin>>l>>r;
        int op=0;
        while(l<r){
            int left=l*(l-1)/2;
            int right=r*(r+1)/2;
            int sum=right-left;
            if(sum<=r && sum>=l)break;
            if(sum<0){
                l++;
            }else{
                r--;
            }
            op++;
        }
        cout<<op<<'\n';
    }
}