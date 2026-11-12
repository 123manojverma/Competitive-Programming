#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<bool>ch(26,0);
        int i=0,j=n-1;
        long long cnt=0;
        while(i<j){
            int a=s[i]-'a';
            int b=s[j]-'a';
            while(a>0 && ch[a]){
                a--;
            }
            while(b>0 && ch[b]){
                b--;
            }
            if(a>b){
                while(a>b){
                    if(!ch[a]){
                        cnt++;
                        ch[a]=true;
                    }
                    a--;
                }
            }else{
                while(b>a){
                    if(!ch[b]){
                        cnt++;
                        ch[b]=true;
                    }
                    b--;
                }
            }
            i++;j--;
        }
        cout<<cnt<<'\n';
    }
}