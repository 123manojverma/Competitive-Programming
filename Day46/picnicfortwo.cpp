#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int l,a,b;
        cin>>l>>a>>b;
        vector<int>toast(l,0);
        toast[0]=1;
        int i=a%l,j=2;
        while(toast[i]!=1){
            toast[i]++;
            i=(j*a)%l;
            j++;
        }
        i=b%l;
        j=2;
        toast[0]=2;
        while(toast[i]!=2){
            toast[i]++;
            i=(j*b)%l;
            j++;
        }
        int cnt=0;
        for(int i=0;i<l;i++){
            if(toast[i]==2)cnt++;
        }
        cout<<cnt<<'\n';
    }
}