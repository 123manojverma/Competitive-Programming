#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int l,p;
        cin>>p>>l;
        vector<int>r(l);
        for(auto &x:r)cin>>x;
        int min=*min_element(r.begin(),r.end());
        int i=1,j=(p*(p+1)/2)*min;
        int ans=j;
        while(i<=j){
            int mid=i+(j-i)/2;
            int prata=0;
            for(int k=0;k<l;k++){
                int time=r[k];
                int pratanumber=2;
                while(time<=mid){
                    time+=pratanumber*r[k];
                    prata++;
                    pratanumber++;
                }
            }
            if(prata>=p){
                ans=mid;
                j=mid-1;
            }else{
                i=mid+1;
            }
        }
        cout<<ans<<'\n';
    }
}