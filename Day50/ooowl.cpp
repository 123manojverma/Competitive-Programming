#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<int>arr(n,0);
        if(s[0]=='o')arr[0]=1;
        for(int i=1;i<n;i++){
            if(s[i]=='o'){
                arr[i]=arr[i-1]+1;
            }else{
                arr[i]=arr[i-1];
            }
        }
        bool fl=false,fw=false;
        int val=0;
        if(s[n-1]=='l')fl=true;
        for(int i=n-2;i>0;i--){
            if(!fw && s[i]=='w' && fl){
                fw=true;
                if(arr[i-1]>0 || k>0){
                    val=max(val,min(arr[i-1]+k,i)+2);
                }
            }
            else if(fl && fw && (k>0 || arr[i]>0)){
                val=max(val,min(arr[i]+k,i+1)+2);
            }else if((fl || s[i]=='w') && ((k>0 && arr[i-1]>0) || k>1)){
                val=max(val,min(arr[i-1]+k-1,i)+2);    
            }else if((k>1 && arr[i-1]>0) || k>2){
                val=max(val,min(arr[i-1]+k-2,i)+2);
            }
            if(!fl && s[i]=='l'){
                fl=true;
            }
        }
        cout<<val<<'\n';
    }
}