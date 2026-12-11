#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<int,int>> a(n);
        for(int i=0;i<n;i++) cin >> a[i].first >> a[i].second;

        sort(a.begin(), a.end());

        vector<int> tails;
        for(auto &p : a){
            auto it = upper_bound(tails.begin(), tails.end(), p.second);
            if(it == tails.end()) tails.push_back(p.second);
            else *it = p.second;
        }
        cout << (int)tails.size() << '\n';
    }
}   