#include <bits/stdc++.h> 
#define ll long long
using namespace std;
#define vi vector<ll>

void solve() {
	ll n, k; cin >> n >> k;
	vi a(n);
	for(ll i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a.begin(), a.end());
	vi b(n);
	ll j = 0;
	for(ll i = n -k; i < n; i++) {
		b[j++] = a[i];	
	}
	for(ll i = n-k - 1; i >= 0; i--) {
		b[j++] = a[i];	
	}
	vi presum(n+1, 0);
	for(ll i = 0; i < n; i++) {
		presum[i+1] = presum[i] + b[i];
	}
	ll cnt = 0;
	for(ll i = 0; i < n; i++) {
		if(b[i] * i >= presum[i]) cnt++;	
	}
	if(cnt == k) {
		cout << "YES\n";
		for(ll i : b) cout << i << ' ';
		cout << '\n';
	}
	else {
		cout << "NO\n";
	}
}


int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	ll T;
	cin >> T;
	while(T--)
		solve();		
	return 0;
}

